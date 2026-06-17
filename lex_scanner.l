/*Trace Boggs*/
/*Project: 2; LEX Scanner*/
/*Description: Using regex rulesets in a .l file fed to LEX, we generate a scanner from LEX that handles our CIMP language.*/
/*DECLARATIONS************************************************************************************************/
%{
#include <stdio.h>
%}

%option yylineno

/*RULES*****************************************************************************************************/
%%
"start"                         return(1);      /*HARD CODED KEYWORDS(1-8)*/
"end"                           return(2);      
"get"                           return(3);      
"put"                           return(4);      
"if"                            return(5);      
"else"                          return(6);      
"repeat"                        return(7);      
"times"                         return(8);
"rem"                           return(16);     
[a-zA-Z]([a-zA-Z]|[0-9])*       return(9);      /*identifiers (by our language rule of letter(letter|digits)*) */
[0-9]+                          return(10);     /*ints*/
[0-9]+"."[0-9]+                 return(11);     /*floats (by our language ruless of 0.0) */
"+"                             return(12);     /*HARD CODED OPERATORS AND SYMBOLS (12-27) */
"-"                             return(13);
"*"                             return(14);
"/"                             return(15);
"="                             return(17);
"=="                            return(18);
"!="                            return(19);
"<"                             return(20);
"<="                            return(21);
">"                             return(22);
">="                            return(23);
"("                             return(24);
")"                             return(25);
","                             return(26);
";"                             return(27);
[ \t\n]                         ;       /*Should skip blanks*/
[#](.)*[\n]                     ;       /*Should skip comments*/
.                               {printf("ERROR AT %s ", yytext);}
%%

