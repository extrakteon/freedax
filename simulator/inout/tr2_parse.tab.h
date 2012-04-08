
/* A Bison parser, made by GNU Bison 2.4.1.  */

/* Skeleton interface for Bison's Yacc-like parsers in C
   
      Copyright (C) 1984, 1989, 1990, 2000, 2001, 2002, 2003, 2004, 2005, 2006
   Free Software Foundation, Inc.
   
   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.
   
   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.
   
   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <http://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.
   
   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */


/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     NOECHO = 258,
     WRITE = 259,
     PLOT = 260,
     WATCH = 261,
     IN_ = 262,
     ELEMENT = 263,
     TERM = 264,
     ELEM = 265,
     FILE_ = 266,
     SYSTEM = 267,
     POLY_ = 268,
     VARIABLE_ = 269,
     END = 270,
     HB_ = 271,
     TRAN_ = 272,
     PARAMS_ = 273,
     NOISE_ = 274,
     DOT_AC = 275,
     DOT_DC = 276,
     DOT_END = 277,
     DOT_ENDS = 278,
     DOT_FOUR = 279,
     DOT_IC = 280,
     DOT_INC = 281,
     DOT_KEEP = 282,
     DOT_LIB = 283,
     DOT_MODEL = 284,
     DOT_NOISE = 285,
     DOT_NODESET = 286,
     DOT_OP = 287,
     DOT_OPTIONS = 288,
     DOT_PLOT = 289,
     DOT_PRINT = 290,
     DOT_PROBE = 291,
     DOT_SENS = 292,
     DOT_SUBCKT = 293,
     DOT_TF = 294,
     DOT_TRAN = 295,
     DOT_WIDTH = 296,
     DOT_TEMP = 297,
     DOT_OUT = 298,
     DOT_WATCH = 299,
     EOL = 300,
     WHITESPACE = 301,
     VARIABLE = 302,
     PARAMETER = 303,
     EXPRESSION = 304,
     DC = 305,
     TRAN = 306,
     AC = 307,
     PULSE = 308,
     SIN = 309,
     EXP = 310,
     PWL = 311,
     SFFM = 312,
     NOISE = 313,
     DOT_LOCATE = 314,
     DOT_REF = 315,
     DOT_SVHB = 316,
     DOT_TRAN2 = 317,
     DOT_TRAN3 = 318,
     DOT_SVTR = 319,
     DOT_WAVTRAN = 320,
     DOT_TRAN4 = 321,
     DOT_TRANT = 322,
     PRINT_V = 323,
     PRINT_I = 324,
     A_ELEMENT = 325,
     B_ELEMENT = 326,
     C_ELEMENT = 327,
     D_ELEMENT = 328,
     E_ELEMENT = 329,
     F_ELEMENT = 330,
     G_ELEMENT = 331,
     H_ELEMENT = 332,
     I_ELEMENT = 333,
     J_ELEMENT = 334,
     K_ELEMENT = 335,
     L_ELEMENT = 336,
     M_ELEMENT = 337,
     N_ELEMENT = 338,
     O_ELEMENT = 339,
     P_ELEMENT = 340,
     Q_ELEMENT = 341,
     R_ELEMENT = 342,
     S_ELEMENT = 343,
     T_ELEMENT = 344,
     U_ELEMENT = 345,
     V_ELEMENT = 346,
     W_ELEMENT = 347,
     X_ELEMENT = 348,
     Y_ELEMENT = 349,
     Z_ELEMENT = 350,
     IDENTIFIER = 351,
     FLOAT_LIT = 352,
     INT_LIT = 353,
     STRING_LIT = 354,
     BOOL_LIT = 355
   };
#endif



#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef union YYSTYPE
{

/* Line 1676 of yacc.c  */
#line 34 "tr2_parse.y"

int ival;
double dval;
char *id;



/* Line 1676 of yacc.c  */
#line 160 "tr2_parse.tab.h"
} YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
#endif

extern YYSTYPE yylval;


