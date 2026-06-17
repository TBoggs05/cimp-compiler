/******DOCUMENTATION******/
/*Trace Boggs*/
/*Project: 5; Yacc Parser w/ Symbol Table and IR implementation*/
/*Description: This program is an expansion on a LEX file to generate a LL(1) parser using Yacc*/
/*             We use a CFG, tokens from the scanner, and a handful of functions in our Yacc file,*/
/*             which is used to generate the parser, the heart of our compiler. Additionally, we include a symbol*/
/*             table and action functions to interface with the table, which simply tracks identifier declarations */
/*             (as we avoid type checking, memory locations, scope, etc. in our language/compiler design.) */
/*             Finally, we finish the front-end of the compiler with the implementation of a linear IR system close to a basic x86 assembly language.  /*
/*             We generate temp variables to simulate infinite registers (Linear IR) and store operations in a similar process to DAG folding up the syntax tree. */
/*             Similarly, we generate lables for jump statements for conditionals and loops. The end result is the afformentioned linear IR, ready for expanded */
/*             language design or optimizations and machine-specific backend implementation!                                                                        */
/******PREPROCESSER STATEMENTS AND GLOBALS******/

/*
 CONCERNS/QUESTIONS:
 1) Should there be a hashing for symbol table contexts? Or at least stacks of symbol tables?
 2) Other than that, is everything implemented correctly?
 */
%{
#include "lex.yy.c" /*includes our lex file from calc.l*/
%}


/*****TOKEN_LIST******/

%token start 1
%token end 2
%token get 3
%token put 4
%token if_token 5
%token else_token 6
%token repeat 7
%token times 8
%token rem 16
%token identifier 9
%token int_const 10
%token float_const 11
%token plus 12
%token minus 13
%token mult 14
%token divide 15
%token assignment 17
%token comparison 18
%token not_equal 19
%token less_than 20
%token less_than_eq 21
%token greater_than 22
%token greater_than_eq 23
%token lparen 24
%token rparen 25
%token comma 26
%token semicolon 27


/******GRAMMAR******/

%start CIMP
%%
CIMP        :   start STMTLIST end semicolon  /*production rule 1*/
            ;
STMTLIST    :   STMT MORESTMTS
            ;
MORESTMTS   :   STMTLIST
            |           
            ;
EXP         :   EXP plus TERM {GenCode("+");}
            |   EXP minus TERM {GenCode("-");}
            |   TERM
            ;
TERM        :   TERM mult FACTOR {GenCode("*");}
            |   TERM divide FACTOR {GenCode("/");}
            |   TERM rem FACTOR {GenCode("rem");}
            |   FACTOR
            ;
FACTOR      :   identifier {ShouldBeInTable(yytext); Push(yytext);}
            |   int_const {Push(yytext);}
            |   float_const {Push(yytext);}
            |   lparen EXP rparen
            ;
STMT        :   get lparen identifier {AddToTable(yytext); Push(yytext); GenCode("get");} GETLIST rparen semicolon
            |   put lparen identifier {ShouldBeInTable(yytext); Push(yytext); GenCode("put");} PUTLIST rparen semicolon
            |   identifier {AddToTable(yytext); Push(yytext);} assignment EXP semicolon {GenCode("=");}
            |   repeat identifier {ShouldBeInTable(yytext); GenCode("repeat");} times STMTLIST end semicolon {GenCode("endrepeat");}
            |   repeat int_const {GenCode("repeat");} times STMTLIST end semicolon {GenCode("endrepeat");}
            |   if_token lparen EXP RELOP EXP rparen {GenCode("if");} STMTLIST end semicolon ELSE_PART
            ;
GETLIST     :   comma identifier {AddToTable(yytext); Push(yytext); GenCode("get");} GETLIST
            |
            ;
PUTLIST     :   comma identifier {ShouldBeInTable(yytext); Push(yytext); GenCode("put");} PUTLIST
            |
            ;
ELSE_PART   :   else_token {GenCode("else");} STMTLIST end semicolon {GenCode("endelse");}
            |   {GenCode("endelse");}
            ;
RELOP       :   comparison {Push("JNE");}
            |   not_equal {Push("JEQ");}
            |   less_than {Push("JGE");}
            |   less_than_eq {Push("JGT");}
            |   greater_than {Push("JLE");}
            |   greater_than_eq {Push("JLT");}
            ;
%%


/******FUNCTIONS******/
#include <string.h>
#include <stdbool.h>
#define MAXSIZE 50 //(maxsize of symbol table)
#define STACKCAP 100 //(max size of stack)

int CurrSize = 0; //size of the symbol table
char SymTable[MAXSIZE][15]; //fixed global symbol table for simplicity

char stack[STACKCAP][60]; //fixed-array based stack implementation for simplicity
int top = -1;

//INTERMEDIATE CODE GENERATION ACTION FUNCTIONS//
/*************************************************************************************************************/
char* GetNewTemp(){
    static int tempNumber = 1;
    static char temp[8]; //for like tmp9999. Would not be fixed size in real life.
        if(tempNumber == 9999){
                printf("**ERROR: TEMP BUFFER OVERFLOW**");
                exit(1);
        }
    sprintf(temp, "TMP%d", tempNumber++);
return temp;
}
char* GetNewLabel(){
    static int labelNumber = 1;
    static char label[8]; //for like LBL9999. Would not be fixed size in real life.
        if(labelNumber == 9999){
            printf("**ERROR: LABEL BUFFER OVERFLOW**");
            exit(1);
        }
    sprintf(label, "LBL%d", labelNumber++);
return label;
}
bool IsStackEmpty(){
    return top == -1;
}
bool IsStackFull(){
    return top == STACKCAP-1;
}
void Push(char item[]){
    if(IsStackFull()){
        printf("**ERROR: STACK OVERFLOW at item '%s'**", item);
        exit(1);
    }
    top++;
    strcpy(stack[top], item); //item into stack[top]
}
char* Pop(){
    static char item[20];
        if(IsStackEmpty()){
            printf("**ERROR: STACK UNDERFLOW!");
            exit(1);
        }
    strcpy(item, stack[top]); //copy stack[top] into item
    top--;
return item;
}
void GenCode(char item[]){
    
static char arg1[20];
static char arg2[20];
static char opcode[3];
static char temp[8];
static char label[8];
static char newlabel[8];
static int result;

    
    result = strcmp(item, "get");
        if(result == 0){
            printf("GET %s\n", Pop());
            return;
        }
    result = strcmp(item, "put");
        if(result == 0){
            printf("PUT %s\n", Pop());
            return;
        }
    result = strcmp(item, "=");
        if(result == 0){
            strcpy(arg2, Pop());
            strcpy(arg1, Pop());
            printf("MOV %s, %s\n", arg2, arg1);
            return;
        }
    result = strcmp(item, "+");
        if(result == 0){
            strcpy(arg2, Pop());
            strcpy(arg1, Pop());
            strcpy(temp, GetNewTemp());
            printf("ADD %s, %s, %s \n", arg1, arg2, temp);
            Push(temp);
            return;
        }
    result = strcmp(item, "-");
        if(result == 0){
            strcpy(arg2, Pop());
            strcpy(arg1, Pop());
            strcpy(temp, GetNewTemp());
            printf("SUB %s, %s, %s \n", arg1, arg2, temp);
            Push(temp);
            return;
        }
    result = strcmp(item, "*");
        if(result == 0){
            strcpy(arg2, Pop());
            strcpy(arg1, Pop());
            strcpy(temp, GetNewTemp());
            printf("MUL %s, %s, %s \n", arg1, arg2, temp);
            Push(temp);
            return;
        }
    result = strcmp(item, "/");
        if(result == 0){
            strcpy(arg2, Pop());
            strcpy(arg1, Pop());
            strcpy(temp, GetNewTemp());
            printf("DIV %s, %s, %s \n", arg1, arg2, temp);
            Push(temp);
            return;
        }
    result = strcmp(item, "rem");
        if(result == 0){
            strcpy(arg2, Pop());
            strcpy(arg1, Pop());
            strcpy(temp, GetNewTemp());
            printf("REM %s, %s, %s \n", arg1, arg2, temp);
            Push(temp);
            return;
            }
    
    result = strcmp(item, "if");
        if(result == 0){
            strcpy(arg2, Pop());
            strcpy(opcode, Pop());
            strcpy(arg1, Pop());
            strcpy(label, GetNewLabel()); //label we jump to given 'if' relop holds false.
            Push(label);
            printf("%s %s, %s, %s \n", opcode, arg1, arg2, label);
            Push(label);
            return;
        }
        
    result = strcmp(item, "else");
        if(result == 0){
            strcpy(label, Pop()); //get the label we jump to when going to else block
            strcpy(newlabel, GetNewLabel()); //get the label we jump to when done with if block (skip else block)
            printf("JMP %s \n", newlabel);
            printf("%s:\n", label);
            Push(newlabel);
            return;
        }
    result = strcmp(item, "endelse");
        if(result == 0){
            strcpy(label, Pop()); //label we jump to, skipping either just an if block or the else block in an if-elsepart dual-block.
            printf("%s:\n",label);
            return;
        }
    result = strcmp(item, "repeat");
        if(result == 0){
            strcpy(temp, GetNewTemp());
            strcpy(label, GetNewLabel());
            Push(temp);
            Push(label);
            printf("MOV %s, %s\n", yytext, temp);
            printf("%s:\n", label);
            return;
        }
    
    result = strcmp(item, "endrepeat");
        if(result == 0){
            strcpy(label, Pop());
            strcpy(temp, Pop());
            printf("SUB %s, 1, %s\n", temp, temp);
            printf("JNE %s, 0, %s\n", temp, label);
            return;
        }
        
}

//SEMANTIC ANALYSIS ACTION FUNCTIONS//
/*************************************************************************************************************/
//checks to see if string str is in the global symbol table
bool IsInTable(char str[]){
    for(int i = 0; i < CurrSize; i++){
        int result = strcmp(str, SymTable[i]);
            if(result == 0)
                return true;
    }
	    return false;
}
//Add a string to the table if its not already there
void AddToTable(char str[]){
    if(CurrSize == MAXSIZE){
        printf("**Table_Overflow**");
        exit(1);
    }
    if(!IsInTable(str)){
        strcpy(SymTable[CurrSize++], str);
    }
}
//prints an error message if str is not in the symbol table.
void ShouldBeInTable(char str[]){
    if(!IsInTable(str)){
        printf("**Error '%s' has no value at line %d. \n", str, yylineno);
	exit(1);
    }
}
/*************************************************************************************************************/
//MAIN/YACC FUNCTIONS//
int main()
{
    yyparse();
    return 0;
}
int yyerror(char *msg){
    fprintf(stderr, "**Line %d: error near %s\n", yylineno, yytext);
}
int yywrap(){
    printf("**End of Syntax Analysis \n");
}
/*************************************************************************************************************/
