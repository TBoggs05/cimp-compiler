/* original parser id follows */
/* yysccsid[] = "@(#)yaccpar	1.9 (Berkeley) 02/21/93" */
/* (use YYMAJOR/YYMINOR for ifdefs dependent on parser version) */

#define YYBYACC 1
#define YYMAJOR 2
#define YYMINOR 0
#define YYPATCH 20210109

#define YYEMPTY        (-1)
#define yyclearin      (yychar = YYEMPTY)
#define yyerrok        (yyerrflag = 0)
#define YYRECOVERING() (yyerrflag != 0)
#define YYENOMEM       (-2)
#define YYEOF          0
#define YYPREFIX "yy"

#define YYPURE 0

#line 21 "cimp.y"
#include "lex.yy.c" /*includes our lex file from calc.l*/
#line 23 "y.tab.c"

#if ! defined(YYSTYPE) && ! defined(YYSTYPE_IS_DECLARED)
/* Default: YYSTYPE is the semantic value type. */
typedef int YYSTYPE;
# define YYSTYPE_IS_DECLARED 1
#endif

/* compatibility with bison */
#ifdef YYPARSE_PARAM
/* compatibility with FreeBSD */
# ifdef YYPARSE_PARAM_TYPE
#  define YYPARSE_DECL() yyparse(YYPARSE_PARAM_TYPE YYPARSE_PARAM)
# else
#  define YYPARSE_DECL() yyparse(void *YYPARSE_PARAM)
# endif
#else
# define YYPARSE_DECL() yyparse(void)
#endif

/* Parameters sent to lex. */
#ifdef YYLEX_PARAM
# define YYLEX_DECL() yylex(void *YYLEX_PARAM)
# define YYLEX yylex(YYLEX_PARAM)
#else
# define YYLEX_DECL() yylex(void)
# define YYLEX yylex()
#endif

#if !(defined(yylex) || defined(YYSTATE))
int YYLEX_DECL();
#endif

/* Parameters sent to yyerror. */
#ifndef YYERROR_DECL
#define YYERROR_DECL() yyerror(const char *s)
#endif
#ifndef YYERROR_CALL
#define YYERROR_CALL(msg) yyerror(msg)
#endif

extern int YYPARSE_DECL();

#define start 1
#define end 2
#define get 3
#define put 4
#define if_token 5
#define else_token 6
#define repeat 7
#define times 8
#define rem 16
#define identifier 9
#define int_const 10
#define float_const 11
#define plus 12
#define minus 13
#define mult 14
#define divide 15
#define assignment 17
#define comparison 18
#define not_equal 19
#define less_than 20
#define less_than_eq 21
#define greater_than 22
#define greater_than_eq 23
#define lparen 24
#define rparen 25
#define comma 26
#define semicolon 27
#define YYERRCODE 256
typedef short YYINT;
static const YYINT yylhs[] = {                           -1,
    0,    1,    3,    3,    4,    4,    4,    5,    5,    5,
    5,    6,    6,    6,    6,    8,    2,   10,    2,   11,
    2,   12,    2,   13,    2,   15,    2,   17,    7,    7,
   18,    9,    9,   19,   16,   16,   14,   14,   14,   14,
   14,   14,
};
static const YYINT yylen[] = {                            2,
    4,    2,    1,    0,    3,    3,    1,    3,    3,    3,
    1,    1,    1,    1,    3,    0,    7,    0,    7,    0,
    5,    0,    7,    0,    7,    0,   11,    0,    4,    0,
    0,    4,    0,    0,    5,    0,    1,    1,    1,    1,
    1,    1,
};
static const YYINT yydefred[] = {                         0,
    0,    0,    0,    0,    0,    0,   20,    0,    0,    0,
    0,    0,   22,   24,    0,    0,    3,    2,   16,   18,
   12,   13,   14,    0,    0,    0,   11,    0,    0,    0,
    1,    0,    0,    0,    0,    0,   37,   38,   39,   40,
   41,   42,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,   15,    0,    0,    0,   10,    8,    9,
    0,    0,   21,   28,    0,   31,    0,   26,    0,    0,
    0,   17,    0,   19,    0,   23,   25,   29,   32,    0,
    0,    0,   34,   27,    0,    0,    0,   35,
};
static const YYINT yydgoto[] = {                          2,
    8,    9,   18,   25,   26,   27,   51,   32,   53,   33,
   15,   28,   29,   43,   75,   84,   71,   73,   85,
};
static const YYINT yysindex[] = {                        13,
   75,    0,   -8,    8,   24,   79,    0,   28,   75,   37,
   59,   12,    0,    0,   20,   47,    0,    0,    0,    0,
    0,    0,    0,   12,   40,   71,    0,   56,   73,   12,
    0,   57,   66,   42,   12,   12,    0,    0,    0,    0,
    0,    0,   12,   12,   12,   12,   75,   75,   38,   84,
   69,   86,   72,    0,   71,   71,   44,    0,    0,    0,
   94,   96,    0,    0,   74,    0,   76,    0,   77,   78,
   57,    0,   66,    0,   75,    0,    0,    0,    0,   97,
   80,  100,    0,    0,   75,   98,   81,    0,
};
static const YYINT yyrindex[] = {                         0,
    0,    0,    0,    0,    0,    0,    0,    0,  107,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,  -10,    0,    0,    0,    0,
    0,   85,   87,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    6,   22,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
   85,    0,   87,    0,    0,    0,    0,    0,    0,    0,
    0,   68,    0,    0,    0,    0,    0,    0,
};
static const YYINT yygindex[] = {                         0,
   -9,    0,    0,  -23,   55,  -40,   31,    0,   41,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,
};
#define YYTABLESIZE 114
static const YYINT yytable[] = {                         17,
   34,    7,    7,   58,   59,   60,   49,    7,    7,    7,
    7,    7,    7,    1,    7,   10,    7,    5,    5,   57,
   21,   22,   23,    5,    5,    5,    5,    5,    5,   16,
    5,   11,    5,    6,    6,   24,   30,   61,   62,    6,
    6,    6,    6,    6,    6,   19,    6,   12,    6,   35,
   36,   35,   36,   35,   36,   35,   36,   37,   38,   39,
   40,   41,   42,   47,   63,   80,   54,   20,   68,   36,
   36,   36,   36,   31,   36,   86,   36,    3,    4,    5,
   48,    6,   50,    7,   45,   46,   44,   13,   14,   55,
   56,   52,   64,   65,   66,   69,   67,   70,   81,   87,
   72,   78,   74,   76,   77,   83,   82,   88,    4,   30,
    0,   33,    0,   79,
};
static const YYINT yycheck[] = {                          9,
   24,   12,   13,   44,   45,   46,   30,   18,   19,   20,
   21,   22,   23,    1,   25,   24,   27,   12,   13,   43,
    9,   10,   11,   18,   19,   20,   21,   22,   23,    2,
   25,   24,   27,   12,   13,   24,   17,   47,   48,   18,
   19,   20,   21,   22,   23,    9,   25,   24,   27,   12,
   13,   12,   13,   12,   13,   12,   13,   18,   19,   20,
   21,   22,   23,    8,   27,   75,   25,    9,   25,    2,
    3,    4,    5,   27,    7,   85,    9,    3,    4,    5,
    8,    7,   26,    9,   14,   15,   16,    9,   10,   35,
   36,   26,    9,   25,    9,    2,   25,    2,    2,    2,
   27,   71,   27,   27,   27,    6,   27,   27,    2,   25,
   -1,   25,   -1,   73,
};
#define YYFINAL 2
#ifndef YYDEBUG
#define YYDEBUG 0
#endif
#define YYMAXTOKEN 256
#define YYUNDFTOKEN 278
#define YYTRANSLATE(a) ((a) > YYMAXTOKEN ? YYUNDFTOKEN : (a))
#if YYDEBUG
static const char *const yyname[] = {

"end-of-file","start","end","get","put","if_token","else_token","repeat",
"times","identifier","int_const","float_const","plus","minus","mult","divide",
"rem","assignment","comparison","not_equal","less_than","less_than_eq",
"greater_than","greater_than_eq","lparen","rparen","comma","semicolon",0,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
0,0,0,0,0,0,"illegal-symbol",
};
static const char *const yyrule[] = {
"$accept : CIMP",
"CIMP : start STMTLIST end semicolon",
"STMTLIST : STMT MORESTMTS",
"MORESTMTS : STMTLIST",
"MORESTMTS :",
"EXP : EXP plus TERM",
"EXP : EXP minus TERM",
"EXP : TERM",
"TERM : TERM mult FACTOR",
"TERM : TERM divide FACTOR",
"TERM : TERM rem FACTOR",
"TERM : FACTOR",
"FACTOR : identifier",
"FACTOR : int_const",
"FACTOR : float_const",
"FACTOR : lparen EXP rparen",
"$$1 :",
"STMT : get lparen identifier $$1 GETLIST rparen semicolon",
"$$2 :",
"STMT : put lparen identifier $$2 PUTLIST rparen semicolon",
"$$3 :",
"STMT : identifier $$3 assignment EXP semicolon",
"$$4 :",
"STMT : repeat identifier $$4 times STMTLIST end semicolon",
"$$5 :",
"STMT : repeat int_const $$5 times STMTLIST end semicolon",
"$$6 :",
"STMT : if_token lparen EXP RELOP EXP rparen $$6 STMTLIST end semicolon ELSE_PART",
"$$7 :",
"GETLIST : comma identifier $$7 GETLIST",
"GETLIST :",
"$$8 :",
"PUTLIST : comma identifier $$8 PUTLIST",
"PUTLIST :",
"$$9 :",
"ELSE_PART : else_token $$9 STMTLIST end semicolon",
"ELSE_PART :",
"RELOP : comparison",
"RELOP : not_equal",
"RELOP : less_than",
"RELOP : less_than_eq",
"RELOP : greater_than",
"RELOP : greater_than_eq",

};
#endif

#if YYDEBUG
int      yydebug;
#endif

int      yyerrflag;
int      yychar;
YYSTYPE  yyval;
YYSTYPE  yylval;
int      yynerrs;

/* define the initial stack-sizes */
#ifdef YYSTACKSIZE
#undef YYMAXDEPTH
#define YYMAXDEPTH  YYSTACKSIZE
#else
#ifdef YYMAXDEPTH
#define YYSTACKSIZE YYMAXDEPTH
#else
#define YYSTACKSIZE 10000
#define YYMAXDEPTH  10000
#endif
#endif

#define YYINITSTACKSIZE 200

typedef struct {
    unsigned stacksize;
    YYINT    *s_base;
    YYINT    *s_mark;
    YYINT    *s_last;
    YYSTYPE  *l_base;
    YYSTYPE  *l_mark;
} YYSTACKDATA;
/* variables for the parser stack */
static YYSTACKDATA yystack;
#line 105 "cimp.y"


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
#line 510 "y.tab.c"

#if YYDEBUG
#include <stdio.h>	/* needed for printf */
#endif

#include <stdlib.h>	/* needed for malloc, etc */
#include <string.h>	/* needed for memset */

/* allocate initial stack or double stack size, up to YYMAXDEPTH */
static int yygrowstack(YYSTACKDATA *data)
{
    int i;
    unsigned newsize;
    YYINT *newss;
    YYSTYPE *newvs;

    if ((newsize = data->stacksize) == 0)
        newsize = YYINITSTACKSIZE;
    else if (newsize >= YYMAXDEPTH)
        return YYENOMEM;
    else if ((newsize *= 2) > YYMAXDEPTH)
        newsize = YYMAXDEPTH;

    i = (int) (data->s_mark - data->s_base);
    newss = (YYINT *)realloc(data->s_base, newsize * sizeof(*newss));
    if (newss == 0)
        return YYENOMEM;

    data->s_base = newss;
    data->s_mark = newss + i;

    newvs = (YYSTYPE *)realloc(data->l_base, newsize * sizeof(*newvs));
    if (newvs == 0)
        return YYENOMEM;

    data->l_base = newvs;
    data->l_mark = newvs + i;

    data->stacksize = newsize;
    data->s_last = data->s_base + newsize - 1;
    return 0;
}

#if YYPURE || defined(YY_NO_LEAKS)
static void yyfreestack(YYSTACKDATA *data)
{
    free(data->s_base);
    free(data->l_base);
    memset(data, 0, sizeof(*data));
}
#else
#define yyfreestack(data) /* nothing */
#endif

#define YYABORT  goto yyabort
#define YYREJECT goto yyabort
#define YYACCEPT goto yyaccept
#define YYERROR  goto yyerrlab

int
YYPARSE_DECL()
{
    int yym, yyn, yystate;
#if YYDEBUG
    const char *yys;

    if ((yys = getenv("YYDEBUG")) != 0)
    {
        yyn = *yys;
        if (yyn >= '0' && yyn <= '9')
            yydebug = yyn - '0';
    }
#endif

    yym = 0;
    yyn = 0;
    yynerrs = 0;
    yyerrflag = 0;
    yychar = YYEMPTY;
    yystate = 0;

#if YYPURE
    memset(&yystack, 0, sizeof(yystack));
#endif

    if (yystack.s_base == NULL && yygrowstack(&yystack) == YYENOMEM) goto yyoverflow;
    yystack.s_mark = yystack.s_base;
    yystack.l_mark = yystack.l_base;
    yystate = 0;
    *yystack.s_mark = 0;

yyloop:
    if ((yyn = yydefred[yystate]) != 0) goto yyreduce;
    if (yychar < 0)
    {
        yychar = YYLEX;
        if (yychar < 0) yychar = YYEOF;
#if YYDEBUG
        if (yydebug)
        {
            if ((yys = yyname[YYTRANSLATE(yychar)]) == NULL) yys = yyname[YYUNDFTOKEN];
            printf("%sdebug: state %d, reading %d (%s)\n",
                    YYPREFIX, yystate, yychar, yys);
        }
#endif
    }
    if (((yyn = yysindex[yystate]) != 0) && (yyn += yychar) >= 0 &&
            yyn <= YYTABLESIZE && yycheck[yyn] == (YYINT) yychar)
    {
#if YYDEBUG
        if (yydebug)
            printf("%sdebug: state %d, shifting to state %d\n",
                    YYPREFIX, yystate, yytable[yyn]);
#endif
        if (yystack.s_mark >= yystack.s_last && yygrowstack(&yystack) == YYENOMEM) goto yyoverflow;
        yystate = yytable[yyn];
        *++yystack.s_mark = yytable[yyn];
        *++yystack.l_mark = yylval;
        yychar = YYEMPTY;
        if (yyerrflag > 0)  --yyerrflag;
        goto yyloop;
    }
    if (((yyn = yyrindex[yystate]) != 0) && (yyn += yychar) >= 0 &&
            yyn <= YYTABLESIZE && yycheck[yyn] == (YYINT) yychar)
    {
        yyn = yytable[yyn];
        goto yyreduce;
    }
    if (yyerrflag != 0) goto yyinrecovery;

    YYERROR_CALL("syntax error");

    goto yyerrlab; /* redundant goto avoids 'unused label' warning */
yyerrlab:
    ++yynerrs;

yyinrecovery:
    if (yyerrflag < 3)
    {
        yyerrflag = 3;
        for (;;)
        {
            if (((yyn = yysindex[*yystack.s_mark]) != 0) && (yyn += YYERRCODE) >= 0 &&
                    yyn <= YYTABLESIZE && yycheck[yyn] == (YYINT) YYERRCODE)
            {
#if YYDEBUG
                if (yydebug)
                    printf("%sdebug: state %d, error recovery shifting\
 to state %d\n", YYPREFIX, *yystack.s_mark, yytable[yyn]);
#endif
                if (yystack.s_mark >= yystack.s_last && yygrowstack(&yystack) == YYENOMEM) goto yyoverflow;
                yystate = yytable[yyn];
                *++yystack.s_mark = yytable[yyn];
                *++yystack.l_mark = yylval;
                goto yyloop;
            }
            else
            {
#if YYDEBUG
                if (yydebug)
                    printf("%sdebug: error recovery discarding state %d\n",
                            YYPREFIX, *yystack.s_mark);
#endif
                if (yystack.s_mark <= yystack.s_base) goto yyabort;
                --yystack.s_mark;
                --yystack.l_mark;
            }
        }
    }
    else
    {
        if (yychar == YYEOF) goto yyabort;
#if YYDEBUG
        if (yydebug)
        {
            if ((yys = yyname[YYTRANSLATE(yychar)]) == NULL) yys = yyname[YYUNDFTOKEN];
            printf("%sdebug: state %d, error recovery discards token %d (%s)\n",
                    YYPREFIX, yystate, yychar, yys);
        }
#endif
        yychar = YYEMPTY;
        goto yyloop;
    }

yyreduce:
#if YYDEBUG
    if (yydebug)
        printf("%sdebug: state %d, reducing by rule %d (%s)\n",
                YYPREFIX, yystate, yyn, yyrule[yyn]);
#endif
    yym = yylen[yyn];
    if (yym > 0)
        yyval = yystack.l_mark[1-yym];
    else
        memset(&yyval, 0, sizeof yyval);

    switch (yyn)
    {
case 5:
#line 67 "cimp.y"
	{GenCode("+");}
break;
case 6:
#line 68 "cimp.y"
	{GenCode("-");}
break;
case 8:
#line 71 "cimp.y"
	{GenCode("*");}
break;
case 9:
#line 72 "cimp.y"
	{GenCode("/");}
break;
case 10:
#line 73 "cimp.y"
	{GenCode("rem");}
break;
case 12:
#line 76 "cimp.y"
	{ShouldBeInTable(yytext); Push(yytext);}
break;
case 13:
#line 77 "cimp.y"
	{Push(yytext);}
break;
case 14:
#line 78 "cimp.y"
	{Push(yytext);}
break;
case 16:
#line 81 "cimp.y"
	{AddToTable(yytext); Push(yytext); GenCode("get");}
break;
case 18:
#line 82 "cimp.y"
	{ShouldBeInTable(yytext); Push(yytext); GenCode("put");}
break;
case 20:
#line 83 "cimp.y"
	{AddToTable(yytext); Push(yytext);}
break;
case 21:
#line 83 "cimp.y"
	{GenCode("=");}
break;
case 22:
#line 84 "cimp.y"
	{ShouldBeInTable(yytext); GenCode("repeat");}
break;
case 23:
#line 84 "cimp.y"
	{GenCode("endrepeat");}
break;
case 24:
#line 85 "cimp.y"
	{GenCode("repeat");}
break;
case 25:
#line 85 "cimp.y"
	{GenCode("endrepeat");}
break;
case 26:
#line 86 "cimp.y"
	{GenCode("if");}
break;
case 28:
#line 88 "cimp.y"
	{AddToTable(yytext); Push(yytext); GenCode("get");}
break;
case 31:
#line 91 "cimp.y"
	{ShouldBeInTable(yytext); Push(yytext); GenCode("put");}
break;
case 34:
#line 94 "cimp.y"
	{GenCode("else");}
break;
case 35:
#line 94 "cimp.y"
	{GenCode("endelse");}
break;
case 36:
#line 95 "cimp.y"
	{GenCode("endelse");}
break;
case 37:
#line 97 "cimp.y"
	{Push("JNE");}
break;
case 38:
#line 98 "cimp.y"
	{Push("JEQ");}
break;
case 39:
#line 99 "cimp.y"
	{Push("JGE");}
break;
case 40:
#line 100 "cimp.y"
	{Push("JGT");}
break;
case 41:
#line 101 "cimp.y"
	{Push("JLE");}
break;
case 42:
#line 102 "cimp.y"
	{Push("JLT");}
break;
#line 821 "y.tab.c"
    }
    yystack.s_mark -= yym;
    yystate = *yystack.s_mark;
    yystack.l_mark -= yym;
    yym = yylhs[yyn];
    if (yystate == 0 && yym == 0)
    {
#if YYDEBUG
        if (yydebug)
            printf("%sdebug: after reduction, shifting from state 0 to\
 state %d\n", YYPREFIX, YYFINAL);
#endif
        yystate = YYFINAL;
        *++yystack.s_mark = YYFINAL;
        *++yystack.l_mark = yyval;
        if (yychar < 0)
        {
            yychar = YYLEX;
            if (yychar < 0) yychar = YYEOF;
#if YYDEBUG
            if (yydebug)
            {
                if ((yys = yyname[YYTRANSLATE(yychar)]) == NULL) yys = yyname[YYUNDFTOKEN];
                printf("%sdebug: state %d, reading %d (%s)\n",
                        YYPREFIX, YYFINAL, yychar, yys);
            }
#endif
        }
        if (yychar == YYEOF) goto yyaccept;
        goto yyloop;
    }
    if (((yyn = yygindex[yym]) != 0) && (yyn += yystate) >= 0 &&
            yyn <= YYTABLESIZE && yycheck[yyn] == (YYINT) yystate)
        yystate = yytable[yyn];
    else
        yystate = yydgoto[yym];
#if YYDEBUG
    if (yydebug)
        printf("%sdebug: after reduction, shifting from state %d \
to state %d\n", YYPREFIX, *yystack.s_mark, yystate);
#endif
    if (yystack.s_mark >= yystack.s_last && yygrowstack(&yystack) == YYENOMEM) goto yyoverflow;
    *++yystack.s_mark = (YYINT) yystate;
    *++yystack.l_mark = yyval;
    goto yyloop;

yyoverflow:
    YYERROR_CALL("yacc stack overflow");

yyabort:
    yyfreestack(&yystack);
    return (1);

yyaccept:
    yyfreestack(&yystack);
    return (0);
}
