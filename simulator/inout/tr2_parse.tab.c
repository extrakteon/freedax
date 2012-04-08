
/* A Bison parser, made by GNU Bison 2.4.1.  */

/* Skeleton implementation for Bison's Yacc-like parsers in C
   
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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "2.4.1"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1

/* Using locations.  */
#define YYLSP_NEEDED 0



/* Copy the first part of user declarations.  */

/* Line 189 of yacc.c  */
#line 7 "tr2_parse.y"

#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

#include "parser.h"

int noVectors = 0;
int modelflag=0,pCount=0;
/* number of vectors entered
* so far in doubleVector_P */

genericDoubleV_t doubleVector_P[ST_MAX_VECTOR_LENGTH];
/* Used as temporary storage for
* pointers to vectors */



/* Line 189 of yacc.c  */
#line 94 "tr2_parse.tab.c"

/* Enabling traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* Enabling the token table.  */
#ifndef YYTOKEN_TABLE
# define YYTOKEN_TABLE 0
#endif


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

/* Line 214 of yacc.c  */
#line 34 "tr2_parse.y"

int ival;
double dval;
char *id;



/* Line 214 of yacc.c  */
#line 238 "tr2_parse.tab.c"
} YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
#endif


/* Copy the second part of user declarations.  */


/* Line 264 of yacc.c  */
#line 250 "tr2_parse.tab.c"

#ifdef short
# undef short
#endif

#ifdef YYTYPE_UINT8
typedef YYTYPE_UINT8 yytype_uint8;
#else
typedef unsigned char yytype_uint8;
#endif

#ifdef YYTYPE_INT8
typedef YYTYPE_INT8 yytype_int8;
#elif (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
typedef signed char yytype_int8;
#else
typedef short int yytype_int8;
#endif

#ifdef YYTYPE_UINT16
typedef YYTYPE_UINT16 yytype_uint16;
#else
typedef unsigned short int yytype_uint16;
#endif

#ifdef YYTYPE_INT16
typedef YYTYPE_INT16 yytype_int16;
#else
typedef short int yytype_int16;
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif ! defined YYSIZE_T && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned int
# endif
#endif

#define YYSIZE_MAXIMUM ((YYSIZE_T) -1)

#ifndef YY_
# if YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(e) ((void) (e))
#else
# define YYUSE(e) /* empty */
#endif

/* Identity function, used to suppress warnings about constant conditions.  */
#ifndef lint
# define YYID(n) (n)
#else
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static int
YYID (int yyi)
#else
static int
YYID (yyi)
    int yyi;
#endif
{
  return yyi;
}
#endif

#if ! defined yyoverflow || YYERROR_VERBOSE

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#     ifndef _STDLIB_H
#      define _STDLIB_H 1
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's `empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (YYID (0))
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined _STDLIB_H \
       && ! ((defined YYMALLOC || defined malloc) \
	     && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef _STDLIB_H
#    define _STDLIB_H 1
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
	 || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yytype_int16 yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (sizeof (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (sizeof (yytype_int16) + sizeof (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

/* Copy COUNT objects from FROM to TO.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(To, From, Count) \
      __builtin_memcpy (To, From, (Count) * sizeof (*(From)))
#  else
#   define YYCOPY(To, From, Count)		\
      do					\
	{					\
	  YYSIZE_T yyi;				\
	  for (yyi = 0; yyi < (Count); yyi++)	\
	    (To)[yyi] = (From)[yyi];		\
	}					\
      while (YYID (0))
#  endif
# endif

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)				\
    do									\
      {									\
	YYSIZE_T yynewbytes;						\
	YYCOPY (&yyptr->Stack_alloc, Stack, yysize);			\
	Stack = &yyptr->Stack_alloc;					\
	yynewbytes = yystacksize * sizeof (*Stack) + YYSTACK_GAP_MAXIMUM; \
	yyptr += yynewbytes / sizeof (*yyptr);				\
      }									\
    while (YYID (0))

#endif

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   606

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  112
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  189
/* YYNRULES -- Number of rules.  */
#define YYNRULES  375
/* YYNRULES -- Number of states.  */
#define YYNSTATES  555

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   355

#define YYTRANSLATE(YYX)						\
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[YYLEX] -- Bison symbol number corresponding to YYLEX.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
     108,   106,   104,   102,   101,   103,     2,   105,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,   107,     2,
     110,     2,   111,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,   109,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint16 yyprhs[] =
{
       0,     0,     3,     4,     7,    10,    13,    16,    18,    19,
      21,    22,    27,    28,    33,    34,    38,    39,    44,    45,
      49,    50,    54,    56,    57,    61,    62,    66,    67,    68,
      69,    78,    79,    80,    88,    89,    93,    94,    98,    99,
     104,   105,   110,   111,   112,   118,   119,   123,   124,   129,
     130,   134,   135,   136,   144,   145,   149,   150,   151,   159,
     160,   165,   166,   170,   171,   175,   176,   181,   182,   187,
     188,   193,   194,   199,   200,   205,   206,   211,   212,   217,
     218,   223,   224,   229,   230,   234,   235,   240,   241,   246,
     247,   252,   256,   257,   261,   263,   265,   267,   269,   271,
     273,   275,   276,   282,   283,   289,   290,   295,   296,   302,
     303,   304,   309,   312,   314,   317,   320,   323,   325,   327,
     330,   332,   335,   337,   339,   341,   343,   345,   347,   349,
     351,   353,   356,   357,   358,   362,   363,   367,   368,   372,
     373,   377,   379,   382,   386,   389,   391,   393,   395,   397,
     400,   404,   407,   409,   411,   413,   415,   417,   419,   421,
     423,   425,   427,   429,   431,   433,   435,   437,   439,   441,
     443,   445,   447,   449,   451,   453,   455,   456,   457,   467,
     468,   476,   477,   484,   485,   492,   493,   500,   501,   508,
     509,   518,   519,   528,   530,   531,   532,   542,   543,   553,
     555,   557,   559,   560,   570,   571,   572,   582,   584,   586,
     588,   589,   598,   600,   601,   602,   610,   612,   613,   623,
     625,   626,   631,   633,   634,   639,   641,   642,   643,   647,
     648,   651,   652,   653,   657,   658,   659,   663,   664,   668,
     669,   673,   674,   678,   679,   683,   684,   685,   689,   690,
     693,   694,   695,   699,   700,   701,   705,   706,   710,   711,
     715,   716,   720,   721,   725,   726,   729,   730,   731,   732,
     743,   745,   747,   749,   751,   753,   755,   757,   759,   761,
     763,   765,   767,   769,   771,   773,   775,   777,   779,   781,
     783,   785,   787,   789,   791,   793,   795,   796,   799,   801,
     802,   804,   806,   807,   809,   810,   813,   814,   818,   819,
     823,   824,   828,   829,   833,   835,   837,   841,   843,   844,
     847,   848,   851,   855,   858,   861,   863,   864,   867,   870,
     871,   872,   875,   876,   879,   880,   883,   884,   888,   889,
     891,   893,   895,   897,   899,   901,   903,   904,   905,   906,
     915,   917,   919,   920,   925,   927,   931,   935,   939,   940,
     943,   945,   949,   951,   953,   954,   956,   957,   966,   967,
     970,   972,   973,   979,   980,   983
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int16 yyrhs[] =
{
     113,     0,    -1,    -1,   113,   115,    -1,   113,   244,    -1,
     113,   196,    -1,   113,    45,    -1,     1,    -1,    -1,   101,
      -1,    -1,    20,   116,   254,    45,    -1,    -1,    21,   117,
     254,    45,    -1,    -1,    22,   118,    45,    -1,    -1,    23,
     253,   119,    45,    -1,    -1,    24,   120,    45,    -1,    -1,
      25,   121,    45,    -1,    26,    -1,    -1,    27,   122,    45,
      -1,    -1,    28,   123,    45,    -1,    -1,    -1,    -1,    59,
     191,   124,   282,   125,   282,   126,    45,    -1,    -1,    -1,
      29,   195,   127,   195,   128,   264,    45,    -1,    -1,    31,
     129,    45,    -1,    -1,    32,   130,    45,    -1,    -1,    33,
     131,   254,    45,    -1,    -1,    34,   132,   178,    45,    -1,
      -1,    -1,    35,   133,   134,   178,    45,    -1,    -1,    36,
     135,    45,    -1,    -1,    60,   191,   136,    45,    -1,    -1,
      37,   137,    45,    -1,    -1,    -1,    38,   195,   138,   249,
     139,   243,    45,    -1,    -1,    39,   140,    45,    -1,    -1,
      -1,    40,   282,   141,   282,   142,   170,    45,    -1,    -1,
      44,   143,   178,    45,    -1,    -1,    41,   144,    45,    -1,
      -1,    42,   145,    45,    -1,    -1,    61,   146,   254,    45,
      -1,    -1,    40,   147,   254,    45,    -1,    -1,    30,   148,
     254,    45,    -1,    -1,    62,   149,   254,    45,    -1,    -1,
      63,   150,   254,    45,    -1,    -1,    66,   151,   254,    45,
      -1,    -1,    67,   152,   254,    45,    -1,    -1,    64,   153,
     254,    45,    -1,    -1,    65,   154,   254,    45,    -1,    -1,
      43,   155,   159,    -1,    -1,    43,    15,   156,   159,    -1,
      -1,    43,    16,   157,   159,    -1,    -1,    43,    17,   158,
     159,    -1,    43,    14,   161,    -1,    -1,   160,   172,    45,
      -1,   162,    -1,   164,    -1,   166,    -1,   168,    -1,    96,
      -1,    47,    -1,    99,    -1,    -1,     4,   163,   172,   177,
      45,    -1,    -1,     5,   165,   172,   177,    45,    -1,    -1,
      12,   167,   172,    45,    -1,    -1,     6,   169,   172,   177,
      45,    -1,    -1,    -1,   282,   171,   282,    45,    -1,   172,
     173,    -1,   173,    -1,     9,    98,    -1,     9,    99,    -1,
      10,    99,    -1,   176,    -1,    97,    -1,    11,    99,    -1,
     175,    -1,     8,    99,    -1,    96,    -1,    47,    -1,   174,
      -1,   102,    -1,   103,    -1,   104,    -1,   105,    -1,    99,
      -1,    98,    -1,     7,    99,    -1,    -1,    -1,    17,   179,
     183,    -1,    -1,    17,   180,   187,    -1,    -1,    50,   181,
     183,    -1,    -1,    50,   182,   187,    -1,   184,    -1,   183,
     184,    -1,    68,   185,   106,    -1,   185,   186,    -1,   186,
      -1,    98,    -1,    96,    -1,   188,    -1,   187,   188,    -1,
      69,   189,   106,    -1,   189,   190,    -1,   190,    -1,    96,
      -1,    97,    -1,    98,    -1,   100,    -1,    99,    -1,    96,
      -1,    47,    -1,    97,    -1,    98,    -1,   100,    -1,    99,
      -1,    47,    -1,    97,    -1,    98,    -1,   100,    -1,    47,
      -1,    97,    -1,    98,    -1,   100,    -1,    99,    -1,    96,
      -1,    70,    -1,    71,    -1,    -1,    -1,    72,   197,   250,
     250,   251,   198,   274,   271,    45,    -1,    -1,    73,   199,
     250,   250,   251,   265,    45,    -1,    -1,    74,   200,   250,
     250,   216,    45,    -1,    -1,    75,   201,   250,   250,   218,
      45,    -1,    -1,    76,   202,   250,   250,   216,    45,    -1,
      -1,    77,   203,   250,   250,   218,    45,    -1,    -1,    78,
     204,   250,   250,   232,   235,   237,    45,    -1,    -1,    79,
     205,   250,   250,   250,   252,   267,    45,    -1,    80,    -1,
      -1,    -1,    81,   206,   250,   250,   251,   207,   274,   271,
      45,    -1,    -1,    82,   208,   250,   250,   250,   250,   252,
     265,    45,    -1,    83,    -1,    84,    -1,    85,    -1,    -1,
      86,   209,   250,   250,   250,   250,   252,   269,    45,    -1,
      -1,    -1,    87,   210,   250,   250,   251,   211,   274,   271,
      45,    -1,    88,    -1,    89,    -1,    90,    -1,    -1,    91,
     212,   250,   250,   221,   224,   226,    45,    -1,    92,    -1,
      -1,    -1,    93,   213,   249,   220,   214,   271,    45,    -1,
      94,    -1,    -1,    95,   215,   250,   250,   250,   250,   252,
     269,    45,    -1,   293,    -1,    -1,   250,   250,   217,   271,
      -1,   297,    -1,    -1,   250,   250,   219,   271,    -1,    96,
      -1,    -1,    -1,    50,   222,   276,    -1,    -1,   223,   276,
      -1,    -1,    -1,    52,   225,   261,    -1,    -1,    -1,    53,
     227,   260,    -1,    -1,    55,   228,   260,    -1,    -1,    54,
     229,   260,    -1,    -1,    56,   230,   260,    -1,    -1,    57,
     231,   260,    -1,    -1,    -1,    50,   233,   276,    -1,    -1,
     234,   276,    -1,    -1,    -1,    52,   236,   261,    -1,    -1,
      -1,    53,   238,   260,    -1,    -1,    55,   239,   260,    -1,
      -1,    54,   240,   260,    -1,    -1,    56,   241,   260,    -1,
      -1,    57,   242,   260,    -1,    -1,    18,   271,    -1,    -1,
      -1,    -1,   248,   245,   107,   246,   191,   247,   249,   271,
     292,    45,    -1,    70,    -1,    71,    -1,    72,    -1,    73,
      -1,    74,    -1,    75,    -1,    76,    -1,    77,    -1,    78,
      -1,    79,    -1,    80,    -1,    81,    -1,    82,    -1,    83,
      -1,    84,    -1,    85,    -1,    86,    -1,    87,    -1,    88,
      -1,    89,    -1,    90,    -1,    91,    -1,    92,    -1,    93,
      -1,    94,    -1,    95,    -1,    -1,   249,   250,    -1,   191,
      -1,    -1,    96,    -1,    96,    -1,    -1,    96,    -1,    -1,
     254,   255,    -1,    -1,    48,   256,   286,    -1,    -1,    48,
     257,   276,    -1,    -1,    48,   258,   275,    -1,    -1,    48,
     259,   277,    -1,    96,    -1,     3,    -1,   108,   261,   106,
      -1,   261,    -1,    -1,   261,   262,    -1,    -1,   263,   276,
      -1,   108,   271,   106,    -1,   108,   271,    -1,   271,   106,
      -1,   271,    -1,    -1,   266,   274,    -1,   271,   272,    -1,
      -1,    -1,   268,   276,    -1,    -1,   270,   276,    -1,    -1,
     271,   272,    -1,    -1,    48,   273,   274,    -1,    -1,   286,
      -1,   276,    -1,   277,    -1,   275,    -1,   283,    -1,    49,
      -1,   192,    -1,    -1,    -1,    -1,   109,   281,   278,   281,
     279,   281,   280,   109,    -1,   193,    -1,   193,    -1,    -1,
     110,   284,   285,   111,    -1,   287,    -1,   285,   114,   287,
      -1,   110,   288,   111,    -1,   110,   288,   111,    -1,    -1,
     289,   290,    -1,   291,    -1,   290,   114,   291,    -1,   282,
      -1,    99,    -1,    -1,   293,    -1,    -1,    13,   108,    98,
     106,   294,   296,   296,   295,    -1,    -1,   295,   296,    -1,
     194,    -1,    -1,    13,    98,   298,   300,   299,    -1,    -1,
     295,   296,    -1,   194,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,   114,   114,   115,   116,   117,   118,   119,   126,   127,
     130,   129,   138,   137,   146,   145,   152,   151,   155,   154,
     161,   160,   166,   171,   170,   177,   176,   183,   190,   192,
     182,   196,   200,   194,   233,   232,   239,   238,   245,   244,
     251,   250,   257,   258,   256,   264,   263,   270,   269,   279,
     278,   286,   294,   285,   314,   313,   321,   326,   320,   331,
     330,   339,   338,   345,   344,   352,   351,   357,   356,   362,
     361,   367,   366,   372,   371,   377,   376,   382,   381,   387,
     386,   392,   391,   397,   396,   401,   400,   405,   404,   409,
     408,   412,   433,   433,   436,   437,   438,   439,   442,   445,
     448,   456,   455,   463,   462,   470,   469,   476,   475,   486,
     488,   487,   498,   499,   502,   513,   524,   538,   539,   547,
     550,   551,   562,   564,   597,   601,   602,   603,   604,   613,
     617,   627,   630,   636,   635,   646,   645,   656,   655,   666,
     665,   678,   679,   683,   691,   692,   696,   709,   724,   725,
     729,   737,   738,   742,   763,   767,   771,   775,   778,   781,
     786,   790,   794,   798,   801,   829,   833,   837,   841,   847,
     851,   855,   859,   864,   873,   875,   878,   880,   877,   884,
     883,   890,   889,   897,   896,   901,   900,   905,   904,   909,
     908,   914,   913,   931,   934,   936,   933,   940,   939,   980,
     982,   984,   987,   986,  1002,  1004,  1001,  1007,  1009,  1011,
    1014,  1013,  1018,  1021,  1023,  1020,  1036,  1039,  1038,  1062,
    1064,  1063,  1070,  1072,  1071,  1076,  1086,  1088,  1087,  1092,
    1092,  1099,  1101,  1100,  1118,  1120,  1119,  1144,  1143,  1166,
    1165,  1188,  1187,  1199,  1198,  1222,  1224,  1223,  1228,  1228,
    1235,  1237,  1236,  1254,  1256,  1255,  1280,  1279,  1302,  1301,
    1324,  1323,  1335,  1334,  1370,  1371,  1379,  1382,  1388,  1378,
    1404,  1405,  1406,  1407,  1408,  1409,  1410,  1411,  1412,  1413,
    1414,  1415,  1416,  1417,  1418,  1419,  1420,  1421,  1422,  1423,
    1424,  1425,  1426,  1427,  1428,  1429,  1434,  1435,  1438,  1452,
    1453,  1464,  1476,  1479,  1502,  1503,  1507,  1506,  1511,  1510,
    1516,  1515,  1521,  1520,  1524,  1530,  1542,  1543,  1546,  1547,
    1550,  1550,  1566,  1567,  1568,  1569,  1573,  1573,  1575,  1578,
    1579,  1579,  1584,  1584,  1588,  1589,  1593,  1592,  1599,  1600,
    1601,  1602,  1603,  1604,  1608,  1616,  1684,  1686,  1688,  1682,
    1700,  1728,  1758,  1757,  1777,  1778,  1782,  1789,  1798,  1798,
    1809,  1810,  1817,  1820,  1846,  1847,  1851,  1850,  1864,  1865,
    1868,  1925,  1924,  1937,  1938,  1941
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || YYTOKEN_TABLE
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "NOECHO", "WRITE", "PLOT", "WATCH",
  "IN_", "ELEMENT", "TERM", "ELEM", "FILE_", "SYSTEM", "POLY_",
  "VARIABLE_", "END", "HB_", "TRAN_", "PARAMS_", "NOISE_", "DOT_AC",
  "DOT_DC", "DOT_END", "DOT_ENDS", "DOT_FOUR", "DOT_IC", "DOT_INC",
  "DOT_KEEP", "DOT_LIB", "DOT_MODEL", "DOT_NOISE", "DOT_NODESET", "DOT_OP",
  "DOT_OPTIONS", "DOT_PLOT", "DOT_PRINT", "DOT_PROBE", "DOT_SENS",
  "DOT_SUBCKT", "DOT_TF", "DOT_TRAN", "DOT_WIDTH", "DOT_TEMP", "DOT_OUT",
  "DOT_WATCH", "EOL", "WHITESPACE", "VARIABLE", "PARAMETER", "EXPRESSION",
  "DC", "TRAN", "AC", "PULSE", "SIN", "EXP", "PWL", "SFFM", "NOISE",
  "DOT_LOCATE", "DOT_REF", "DOT_SVHB", "DOT_TRAN2", "DOT_TRAN3",
  "DOT_SVTR", "DOT_WAVTRAN", "DOT_TRAN4", "DOT_TRANT", "PRINT_V",
  "PRINT_I", "A_ELEMENT", "B_ELEMENT", "C_ELEMENT", "D_ELEMENT",
  "E_ELEMENT", "F_ELEMENT", "G_ELEMENT", "H_ELEMENT", "I_ELEMENT",
  "J_ELEMENT", "K_ELEMENT", "L_ELEMENT", "M_ELEMENT", "N_ELEMENT",
  "O_ELEMENT", "P_ELEMENT", "Q_ELEMENT", "R_ELEMENT", "S_ELEMENT",
  "T_ELEMENT", "U_ELEMENT", "V_ELEMENT", "W_ELEMENT", "X_ELEMENT",
  "Y_ELEMENT", "Z_ELEMENT", "IDENTIFIER", "FLOAT_LIT", "INT_LIT",
  "STRING_LIT", "BOOL_LIT", "','", "'+'", "'-'", "'*'", "'/'", "')'",
  "':'", "'('", "'\\\\'", "'<'", "'>'", "$accept", "netlist",
  "maybe_comma", "dotted_command", "$@1", "$@2", "$@3", "$@4", "$@5",
  "$@6", "$@7", "$@8", "$@9", "$@10", "$@11", "$@12", "$@13", "$@14",
  "$@15", "$@16", "$@17", "$@18", "$@19", "$@20", "$@21", "$@22", "$@23",
  "$@24", "$@25", "$@26", "$@27", "$@28", "$@29", "$@30", "$@31", "$@32",
  "$@33", "$@34", "$@35", "$@36", "$@37", "$@38", "$@39", "$@40", "$@41",
  "$@42", "$@43", "DOT_OUT_ANY", "$@44", "any_out_identifier",
  "DOT_OUT_WRITE", "$@45", "DOT_OUT_PLOT", "$@46", "DOT_OUT_SYSTEM",
  "$@47", "DOT_OUT_WATCH", "$@48", "DOT_TRAN_REST", "$@49", "outreq_list",
  "outreq", "arith_op", "outreq_string", "outreq_int", "file_dest",
  "plotPrintLine", "$@50", "$@51", "$@52", "$@53", "plotPrintSpecsV",
  "plotPrintSpecV", "print_outreq_literal_v", "print_outreq_v",
  "plotPrintSpecsI", "plotPrintSpecI", "print_outreq_literal_i",
  "print_outreq_i", "any_literal", "any_literal_but_identifier",
  "any_number", "literal", "any_identifier", "spice_element", "$@54",
  "$@55", "$@56", "$@57", "$@58", "$@59", "$@60", "$@61", "$@62", "$@63",
  "$@64", "$@65", "$@66", "$@67", "$@68", "$@69", "$@70", "$@71", "$@72",
  "e_or_g_arguments", "$@73", "f_or_h_arguments", "$@74", "subname",
  "maybe_vdc", "$@75", "$@76", "maybe_vac", "$@77", "maybe_vtransient",
  "$@78", "$@79", "$@80", "$@81", "$@82", "maybe_idc", "$@83", "$@84",
  "maybe_iac", "$@85", "maybe_itransient", "$@86", "$@87", "$@88", "$@89",
  "$@90", "maybe_subckt_params", "additional_element", "$@91", "$@92",
  "$@93", "special_element", "connections", "connection", "maybe_model",
  "need_model", "maybe_subname", "sym_assgn_list_1", "sym_assgn_1", "$@94",
  "$@95", "$@96", "$@97", "maybe_bracketed_sym_assgn_list_2",
  "sym_assgn_list_2", "sym_assgn_2", "$@98",
  "maybe_bracketed_sym_assgn_list", "maybe_area_sym_assgn_list", "$@99",
  "maybe_area", "$@100", "need_area", "$@101", "sym_assgn_list",
  "sym_assgn", "$@102", "sym_assgn_value", "sym_assgn_expression",
  "sym_assgn_single_value", "sym_assgn_sweep", "$@103", "$@104", "$@105",
  "sym_assgn_sweep_value", "number_as_double",
  "sym_assgn_vector_of_vectors", "$@106", "sym_assgn_vectors",
  "sym_assgn_vector", "sym_assgn_vector_part", "sym_assgn_vector_body",
  "$@107", "sym_assgn_vector_elements", "sym_assgn_vector_element",
  "maybe_poly_1", "poly_1", "$@108", "poly_list", "poly_lit", "poly_2",
  "$@109", "poly_2_list", "poly_2_lit", 0
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[YYLEX-NUM] -- Internal token number corresponding to
   token YYLEX-NUM.  */
static const yytype_uint16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,   297,   298,   299,   300,   301,   302,   303,   304,
     305,   306,   307,   308,   309,   310,   311,   312,   313,   314,
     315,   316,   317,   318,   319,   320,   321,   322,   323,   324,
     325,   326,   327,   328,   329,   330,   331,   332,   333,   334,
     335,   336,   337,   338,   339,   340,   341,   342,   343,   344,
     345,   346,   347,   348,   349,   350,   351,   352,   353,   354,
     355,    44,    43,    45,    42,    47,    41,    58,    40,    92,
      60,    62
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint16 yyr1[] =
{
       0,   112,   113,   113,   113,   113,   113,   113,   114,   114,
     116,   115,   117,   115,   118,   115,   119,   115,   120,   115,
     121,   115,   115,   122,   115,   123,   115,   124,   125,   126,
     115,   127,   128,   115,   129,   115,   130,   115,   131,   115,
     132,   115,   133,   134,   115,   135,   115,   136,   115,   137,
     115,   138,   139,   115,   140,   115,   141,   142,   115,   143,
     115,   144,   115,   145,   115,   146,   115,   147,   115,   148,
     115,   149,   115,   150,   115,   151,   115,   152,   115,   153,
     115,   154,   115,   155,   115,   156,   115,   157,   115,   158,
     115,   115,   160,   159,   159,   159,   159,   159,   161,   161,
     161,   163,   162,   165,   164,   167,   166,   169,   168,   170,
     171,   170,   172,   172,   173,   173,   173,   173,   173,   173,
     173,   173,   173,   173,   173,   174,   174,   174,   174,   175,
     176,   177,   177,   179,   178,   180,   178,   181,   178,   182,
     178,   183,   183,   184,   185,   185,   186,   186,   187,   187,
     188,   189,   189,   190,   191,   191,   191,   191,   191,   191,
     192,   192,   192,   192,   192,   193,   193,   193,   193,   194,
     194,   194,   194,   195,   196,   196,   197,   198,   196,   199,
     196,   200,   196,   201,   196,   202,   196,   203,   196,   204,
     196,   205,   196,   196,   206,   207,   196,   208,   196,   196,
     196,   196,   209,   196,   210,   211,   196,   196,   196,   196,
     212,   196,   196,   213,   214,   196,   196,   215,   196,   216,
     217,   216,   218,   219,   218,   220,   221,   222,   221,   223,
     221,   224,   225,   224,   226,   227,   226,   228,   226,   229,
     226,   230,   226,   231,   226,   232,   233,   232,   234,   232,
     235,   236,   235,   237,   238,   237,   239,   237,   240,   237,
     241,   237,   242,   237,   243,   243,   245,   246,   247,   244,
     248,   248,   248,   248,   248,   248,   248,   248,   248,   248,
     248,   248,   248,   248,   248,   248,   248,   248,   248,   248,
     248,   248,   248,   248,   248,   248,   249,   249,   250,   251,
     251,   252,   253,   253,   254,   254,   256,   255,   257,   255,
     258,   255,   259,   255,   255,   255,   260,   260,   261,   261,
     263,   262,   264,   264,   264,   264,   266,   265,   265,   267,
     268,   267,   270,   269,   271,   271,   273,   272,   274,   274,
     274,   274,   274,   274,   275,   276,   278,   279,   280,   277,
     281,   282,   284,   283,   285,   285,   286,   287,   289,   288,
     290,   290,   291,   291,   292,   292,   294,   293,   295,   295,
     296,   298,   297,   299,   299,   300
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     0,     2,     2,     2,     2,     1,     0,     1,
       0,     4,     0,     4,     0,     3,     0,     4,     0,     3,
       0,     3,     1,     0,     3,     0,     3,     0,     0,     0,
       8,     0,     0,     7,     0,     3,     0,     3,     0,     4,
       0,     4,     0,     0,     5,     0,     3,     0,     4,     0,
       3,     0,     0,     7,     0,     3,     0,     0,     7,     0,
       4,     0,     3,     0,     3,     0,     4,     0,     4,     0,
       4,     0,     4,     0,     4,     0,     4,     0,     4,     0,
       4,     0,     4,     0,     3,     0,     4,     0,     4,     0,
       4,     3,     0,     3,     1,     1,     1,     1,     1,     1,
       1,     0,     5,     0,     5,     0,     4,     0,     5,     0,
       0,     4,     2,     1,     2,     2,     2,     1,     1,     2,
       1,     2,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     2,     0,     0,     3,     0,     3,     0,     3,     0,
       3,     1,     2,     3,     2,     1,     1,     1,     1,     2,
       3,     2,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     0,     0,     9,     0,
       7,     0,     6,     0,     6,     0,     6,     0,     6,     0,
       8,     0,     8,     1,     0,     0,     9,     0,     9,     1,
       1,     1,     0,     9,     0,     0,     9,     1,     1,     1,
       0,     8,     1,     0,     0,     7,     1,     0,     9,     1,
       0,     4,     1,     0,     4,     1,     0,     0,     3,     0,
       2,     0,     0,     3,     0,     0,     3,     0,     3,     0,
       3,     0,     3,     0,     3,     0,     0,     3,     0,     2,
       0,     0,     3,     0,     0,     3,     0,     3,     0,     3,
       0,     3,     0,     3,     0,     2,     0,     0,     0,    10,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     0,     2,     1,     0,
       1,     1,     0,     1,     0,     2,     0,     3,     0,     3,
       0,     3,     0,     3,     1,     1,     3,     1,     0,     2,
       0,     2,     3,     2,     2,     1,     0,     2,     2,     0,
       0,     2,     0,     2,     0,     2,     0,     3,     0,     1,
       1,     1,     1,     1,     1,     1,     0,     0,     0,     8,
       1,     1,     0,     4,     1,     3,     3,     3,     0,     2,
       1,     3,     1,     1,     0,     1,     0,     8,     0,     2,
       1,     0,     5,     0,     2,     1
};

/* YYDEFACT[STATE-NAME] -- Default rule to reduce with in state
   STATE-NUM when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint16 yydefact[] =
{
       0,     7,     0,     1,    10,    12,    14,   302,    18,    20,
      22,    23,    25,     0,    69,    34,    36,    38,    40,    42,
      45,    49,     0,    54,    67,    61,    63,    83,    59,     6,
       0,     0,    65,    71,    73,    79,    81,    75,    77,   174,
     175,   176,   179,   181,   183,   185,   187,   189,   191,   193,
     194,   197,   199,   200,   201,   202,   204,   207,   208,   209,
     210,   212,   213,   216,   217,     3,     5,     4,   266,   304,
     304,     0,   303,    16,     0,     0,     0,     0,   173,    31,
     304,     0,     0,   304,     0,    43,     0,     0,    51,     0,
     168,   165,   166,   167,   304,   351,    56,     0,     0,     0,
      85,    87,    89,    92,     0,   159,   158,   154,   155,   157,
     156,    27,    47,   304,   304,   304,   304,   304,   304,   304,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   296,     0,     0,     0,     0,    15,     0,
      19,    21,    24,    26,     0,     0,    35,    37,     0,   133,
     137,     0,     0,    46,    50,   296,    55,     0,     0,    62,
      64,    99,    98,   100,    91,    92,    92,    92,   101,   103,
     107,   105,    84,     0,    94,    95,    96,    97,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   298,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   267,   315,    11,   308,   314,   305,
      13,    17,    32,    70,    39,     0,     0,     0,     0,    41,
       0,    52,    68,    57,    86,    88,    90,     0,     0,     0,
       0,     0,     0,     0,     0,   123,   122,   118,   130,   129,
     125,   126,   127,   128,     0,   113,   124,   120,   117,    60,
      28,    48,    66,    72,    74,    80,    82,    76,    78,   299,
     299,     0,     0,     0,     0,   245,     0,   299,     0,     0,
     299,   226,   158,   214,   297,     0,     0,     0,     0,     0,
       0,   334,     0,   134,   141,     0,   136,   148,   138,   140,
      44,   264,   109,   132,   132,   132,     0,   121,   114,   115,
     116,   119,    93,   112,     0,   300,   177,   326,     0,     0,
       0,   219,     0,     0,     0,   222,     0,     0,   246,   250,
       0,     0,   195,     0,     0,   205,   227,   231,     0,   334,
       0,   268,   358,   307,   164,   160,   161,   163,   162,   345,
     309,   344,   311,     0,   313,   334,     0,   325,   147,   146,
       0,   145,   142,   153,     0,   152,   149,   334,     0,     0,
     110,     0,     0,     0,     0,   106,    29,   338,     0,   338,
       0,     0,   182,   220,   371,   184,   223,   186,   188,     0,
     251,   253,   249,   301,   330,   338,     0,     0,   338,     0,
     232,   234,   230,     0,     0,   296,     0,     0,   350,   346,
     323,    33,   336,   324,   335,   143,   144,   150,   151,   265,
      53,    58,     0,   131,   102,   104,   108,     0,   358,   334,
     342,   340,   341,   343,   339,   180,   327,   328,     0,   334,
       0,   334,   247,   318,   254,   258,   256,   260,   262,     0,
       0,     0,   334,   326,   332,   334,   228,   318,   235,   239,
     237,   241,   243,     0,   215,   332,   334,   356,   363,   362,
       8,   360,     0,   322,   338,     0,    30,     0,     0,   366,
     221,   169,   170,   172,   171,   375,   368,   224,   252,   318,
     318,   318,   318,   318,   190,   192,   331,     0,     0,     0,
       0,     0,   233,   318,   318,   318,   318,   318,   211,     0,
     364,     9,     0,   347,   337,   111,   358,     8,   354,   178,
       0,     0,   372,   319,     0,   318,   255,   320,   259,   257,
     261,   263,   196,   198,   203,   333,   206,   236,   240,   238,
     242,   244,   218,     0,   365,   361,     0,     0,   353,     0,
     370,     0,   369,   321,   320,   269,   348,   357,   355,   368,
     316,     0,   367,   349,   369
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     2,   502,    65,    69,    70,    71,   139,    74,    75,
      76,    77,   179,   304,   417,   144,   281,    81,    82,    83,
      84,    85,   152,    86,   180,    87,   155,   291,    89,   158,
     292,   104,    97,    98,   113,    94,    80,   114,   115,   118,
     119,   116,   117,   103,   165,   166,   167,   172,   173,   164,
     174,   227,   175,   228,   176,   230,   177,   229,   359,   412,
     244,   245,   246,   247,   248,   362,   151,   215,   216,   217,
     218,   283,   284,   350,   351,   286,   287,   354,   355,   188,
     339,    95,   540,    79,    66,   120,   367,   121,   122,   123,
     124,   125,   126,   127,   128,   385,   129,   130,   131,   388,
     132,   133,   329,   134,   309,   429,   313,   431,   273,   327,
     389,   328,   391,   447,   453,   493,   495,   494,   496,   497,
     319,   379,   320,   381,   433,   439,   479,   481,   480,   482,
     483,   358,    67,   135,   276,   395,    68,   202,   274,   306,
     384,    73,   136,   209,   277,   278,   279,   280,   516,   517,
     513,   514,   346,   368,   369,   440,   441,   489,   490,   370,
     404,   464,   419,   420,   421,   422,   462,   536,   551,   399,
     459,   423,   467,   507,   424,   508,   396,   397,   460,   461,
     533,   311,   510,   511,   541,   315,   430,   512,   476
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -480
static const yytype_int16 yypact[] =
{
     261,  -480,   369,  -480,  -480,  -480,  -480,   -60,  -480,  -480,
    -480,  -480,  -480,   -26,  -480,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,   -26,  -480,   132,  -480,  -480,   358,  -480,  -480,
     282,   282,  -480,  -480,  -480,  -480,  -480,  -480,  -480,    -9,
      43,    63,    67,    74,    75,    84,   106,   114,   115,   126,
     127,   134,   138,   142,   147,   153,   168,   200,   201,   203,
     204,   206,   207,   209,   210,  -480,  -480,  -480,  -480,  -480,
    -480,   183,  -480,  -480,   229,   274,   285,   312,  -480,  -480,
    -480,   313,   314,  -480,    83,  -480,   322,   325,  -480,   331,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,   332,   371,   143,
    -480,  -480,  -480,   188,    83,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,
     282,   282,   282,   282,   282,   282,   282,   282,   282,   282,
     282,   282,   282,  -480,   282,   316,    18,    44,  -480,   381,
    -480,  -480,  -480,  -480,   -26,    45,  -480,  -480,    49,   179,
     186,   448,    83,  -480,  -480,  -480,  -480,    56,   132,  -480,
    -480,  -480,  -480,  -480,  -480,   188,   188,   188,  -480,  -480,
    -480,  -480,  -480,   154,  -480,  -480,  -480,  -480,   449,   132,
     459,    61,    62,   135,   140,   141,   264,   270,  -480,   282,
     282,   282,   282,   282,   282,   282,   282,   282,   282,   282,
     282,   282,   380,   282,  -480,  -480,  -480,    -7,  -480,  -480,
    -480,  -480,  -480,  -480,  -480,   347,   356,   347,   356,  -480,
     460,   282,  -480,  -480,  -480,  -480,  -480,   154,   154,   154,
     154,   382,    98,   408,   409,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,  -480,   121,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,   423,
     423,   370,   424,   370,   424,   321,   282,   423,   282,   282,
     423,   436,   -10,  -480,  -480,   282,   282,   404,   391,   483,
     432,   434,   148,   347,  -480,   447,   356,  -480,   347,   356,
    -480,   526,   132,    20,    20,    20,   167,  -480,  -480,  -480,
    -480,  -480,  -480,  -480,   132,  -480,  -480,   497,   438,   502,
     282,  -480,   450,   504,   282,  -480,   505,   506,  -480,   500,
     391,   457,  -480,   282,   282,  -480,  -480,   503,   391,  -480,
     282,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,   132,  -480,  -480,   509,   -15,  -480,  -480,
     -53,  -480,  -480,  -480,   -57,  -480,  -480,  -480,   511,   512,
    -480,   461,   513,   514,   516,  -480,  -480,   375,   517,   375,
     515,   466,  -480,  -480,  -480,  -480,  -480,  -480,  -480,   391,
    -480,   149,  -480,  -480,   520,   375,   457,   457,   375,   391,
    -480,   308,  -480,    91,   457,  -480,   455,   418,  -480,  -480,
     -11,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,   515,
    -480,  -480,   132,  -480,  -480,  -480,  -480,   522,   458,  -480,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,   521,   464,  -480,
     287,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,   527,
     528,   391,  -480,   497,  -480,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,   529,  -480,  -480,   282,  -480,  -480,  -480,
     -50,  -480,   132,  -480,   375,   530,  -480,   467,   111,  -480,
     515,  -480,  -480,  -480,  -480,  -480,   531,   515,   440,   463,
     463,   463,   463,   463,  -480,  -480,  -480,   124,   533,   534,
     391,   162,   440,   463,   463,   463,   463,   463,  -480,   535,
      21,  -480,   418,  -480,  -480,  -480,  -480,   -43,  -480,  -480,
     287,   287,  -480,  -480,   391,  -480,  -480,   536,  -480,  -480,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,   537,  -480,  -480,   132,   472,  -480,   467,
    -480,   287,   539,  -480,   479,  -480,  -480,  -480,  -480,  -480,
    -480,   477,   287,  -480,  -480
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -480,  -480,    80,  -480,  -480,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,   -54,  -480,  -480,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,
     273,   -17,  -480,  -480,  -480,  -239,   -80,  -480,  -480,  -480,
    -480,   372,  -162,  -480,   238,   373,   -51,  -480,   236,   -29,
    -480,  -325,   163,    -2,  -480,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,  -480,   329,  -480,   330,  -480,  -480,  -480,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,  -480,
    -480,  -480,  -480,  -480,  -480,  -480,  -480,  -152,  -115,  -210,
    -259,  -480,   412,  -480,  -480,  -480,  -480,  -480,    16,  -407,
    -480,  -480,  -480,   152,  -480,  -480,  -480,   144,  -480,  -258,
     226,  -480,  -344,   318,  -274,   320,  -480,  -480,  -480,  -440,
     -24,  -480,  -480,  -480,   324,    59,    96,  -480,  -480,   101,
    -480,   104,  -480,    57,  -479,  -480,  -480,  -480,  -480
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If zero, do what YYDEFACT says.
   If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -375
static const yytype_int16 yytable[] =
{
      96,   111,   112,   221,   340,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   398,   203,
      88,   205,   503,   347,   178,   426,   478,   361,   231,   232,
     233,   234,   542,   402,   308,  -225,    72,   402,  -225,   353,
     492,   442,  -310,   348,   445,   349,   382,   205,   205,   407,
     307,   501,   205,   405,   392,   363,   364,   322,   501,   205,
     325,  -359,   549,   206,   205,   205,   207,   235,   538,   402,
      78,   393,   220,   554,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   400,   275,   210,
     213,   403,   207,   207,   214,   463,   546,   207,  -270,   409,
     149,   222,  -312,  -306,   207,   432,   252,   253,   544,   207,
     207,   224,   225,   226,   208,   446,   236,   237,   238,   239,
     504,   352,   240,   241,   242,   243,   352,   443,   444,   231,
     232,   233,   234,   150,   223,   455,   454,   398,   205,   402,
     208,   208,   212,   205,   205,   208,   310,   314,   310,   314,
    -271,   321,   208,   323,   324,   250,   509,   208,   208,   402,
     330,   468,   231,   232,   233,   234,   302,   486,   235,   522,
    -272,   470,   402,   477,  -273,   231,   232,   233,   234,    90,
     254,  -274,  -275,   207,   487,   255,   256,   491,   207,   207,
     161,  -276,   168,   169,   170,   373,   298,   299,   500,   376,
     171,   235,   434,   435,   436,   437,   438,   526,   386,   387,
     402,   398,   365,  -277,   235,   394,   525,   236,   237,   238,
     239,  -278,  -279,   240,   241,   242,   243,   303,   138,    91,
      92,   208,    93,  -280,  -281,   356,   208,   208,   356,   162,
     543,  -282,   163,   456,   348,  -283,   349,   331,  -135,  -284,
     236,   237,   238,   239,  -285,  -139,   240,   241,   242,   243,
    -286,    -2,     1,   236,   237,   238,   239,   205,   360,   240,
     241,   242,   243,   205,   140,  -287,   303,   303,   303,   303,
     366,    -2,    -2,    -2,    -2,    -2,    -2,    -2,    -2,    -2,
      -2,    -2,    -2,    -2,    -2,    -2,    -2,    -2,    -2,    -2,
      -2,    -2,    -2,    -2,    -2,    -2,    -2,  -288,  -289,   257,
    -290,  -291,   207,  -292,  -293,   258,  -294,  -295,   207,   141,
      -2,    -2,    -2,    -2,    -2,    -2,    -2,    -2,    -2,   105,
     142,    -2,    -2,    -2,    -2,    -2,    -2,    -2,    -2,    -2,
      -2,    -2,    -2,    -2,    -2,    -2,    -2,    -2,    -2,    -2,
      -2,    -2,    -2,    -2,    -2,    -2,    -2,   143,   146,   147,
     208,   448,   449,   450,   451,   452,   208,   153,  -248,     3,
     154,   318,    99,   100,   101,   102,   156,   159,   106,   107,
     108,   109,   110,   308,   471,   472,   473,   474,   465,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,   282,   160,   105,  -248,  -248,
    -248,  -248,   334,   204,   341,   285,   211,   105,    30,    31,
      32,    33,    34,    35,    36,    37,    38,   312,   334,    39,
      40,    41,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    90,   106,   107,   108,   109,
     110,   105,   335,   336,   337,   338,   272,   107,   108,   109,
     110,   297,   137,  -229,   343,   418,   326,  -320,   335,   336,
     337,   338,   145,   219,   249,   148,   518,   519,   520,   521,
     293,   294,   295,   296,   251,   290,   157,   300,   301,   527,
     528,   529,   530,   531,   332,    91,    92,   458,    93,   305,
     106,   107,   108,   109,   110,   181,   182,   183,   184,   185,
     186,   187,   341,  -229,  -229,  -229,  -229,  -320,  -320,  -320,
    -320,   343,   345,   353,   357,  -334,   371,   372,   374,   375,
     377,   378,   380,   383,   401,   390,   410,   411,   414,   415,
     413,   416,   425,   402,   428,  -329,   457,   466,  -352,  -335,
     469,   515,   484,   485,   498,   505,  -373,   506,   523,   524,
     532,  -317,   545,   547,  -374,   550,   553,   539,   406,   288,
     408,   289,   316,   475,   317,   488,   427,   342,   548,   499,
     344,   333,   537,   535,   534,     0,   552
};

static const yytype_int16 yycheck[] =
{
      24,    30,    31,   155,   278,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,   343,   134,
      22,     3,   462,   281,   104,   369,   433,     7,     8,     9,
      10,    11,   511,    48,    13,    45,    96,    48,    48,    96,
     447,   385,    49,    96,   388,    98,   320,     3,     3,   106,
     260,   101,     3,   106,   328,   294,   295,   267,   101,     3,
     270,   111,   541,    45,     3,     3,    48,    47,   111,    48,
      96,   329,   152,   552,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   345,   203,    45,
      45,   106,    48,    48,    45,   106,   536,    48,   107,   357,
      17,    45,   109,   110,    48,   379,    45,    45,   515,    48,
      48,   165,   166,   167,    96,   389,    96,    97,    98,    99,
     464,   283,   102,   103,   104,   105,   288,   386,   387,     8,
       9,    10,    11,    50,   158,   394,    45,   462,     3,    48,
      96,    96,   144,     3,     3,    96,   261,   262,   263,   264,
     107,   266,    96,   268,   269,   179,    45,    96,    96,    48,
     275,   419,     8,     9,    10,    11,    45,   441,    47,    45,
     107,   429,    48,   431,   107,     8,     9,    10,    11,    47,
      45,   107,   107,    48,   442,    45,    45,   445,    48,    48,
      47,   107,     4,     5,     6,   310,    98,    99,   456,   314,
      12,    47,    53,    54,    55,    56,    57,    45,   323,   324,
      48,   536,    45,   107,    47,   330,   490,    96,    97,    98,
      99,   107,   107,   102,   103,   104,   105,   244,    45,    97,
      98,    96,   100,   107,   107,   286,    96,    96,   289,    96,
     514,   107,    99,   395,    96,   107,    98,   276,    69,   107,
      96,    97,    98,    99,   107,    69,   102,   103,   104,   105,
     107,     0,     1,    96,    97,    98,    99,     3,   292,   102,
     103,   104,   105,     3,    45,   107,   293,   294,   295,   296,
     304,    20,    21,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    44,    45,   107,   107,    45,
     107,   107,    48,   107,   107,    45,   107,   107,    48,    45,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    47,
      45,    70,    71,    72,    73,    74,    75,    76,    77,    78,
      79,    80,    81,    82,    83,    84,    85,    86,    87,    88,
      89,    90,    91,    92,    93,    94,    95,    45,    45,    45,
      96,    53,    54,    55,    56,    57,    96,    45,    47,     0,
      45,    50,    14,    15,    16,    17,    45,    45,    96,    97,
      98,    99,   100,    13,    97,    98,    99,   100,   412,    20,
      21,    22,    23,    24,    25,    26,    27,    28,    29,    30,
      31,    32,    33,    34,    35,    36,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    68,    45,    47,    97,    98,
      99,   100,    47,   107,    49,    69,    45,    47,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    13,    47,    70,
      71,    72,    73,    74,    75,    76,    77,    78,    79,    80,
      81,    82,    83,    84,    85,    86,    87,    88,    89,    90,
      91,    92,    93,    94,    95,    47,    96,    97,    98,    99,
     100,    47,    97,    98,    99,   100,    96,    97,    98,    99,
     100,    99,    70,    47,   109,   110,    50,    47,    97,    98,
      99,   100,    80,    45,    45,    83,   480,   481,   482,   483,
     227,   228,   229,   230,    45,    45,    94,    99,    99,   493,
     494,   495,   496,   497,   110,    97,    98,    99,   100,    96,
      96,    97,    98,    99,   100,   113,   114,   115,   116,   117,
     118,   119,    49,    97,    98,    99,   100,    97,    98,    99,
     100,   109,   108,    96,    18,    48,   108,    45,    98,    45,
      45,    45,    52,    96,    45,    52,    45,    45,    45,    45,
      99,    45,    45,    48,    98,    45,   111,    45,   110,    48,
     106,   108,    45,    45,    45,    45,    45,   110,    45,    45,
      45,    45,    45,   111,    45,   106,   109,   507,   350,   217,
     354,   218,   263,   430,   264,   443,   370,   279,   539,   455,
     280,   277,   506,   502,   500,    -1,   549
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint16 yystos[] =
{
       0,     1,   113,     0,    20,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    70,
      71,    72,    73,    74,    75,    76,    77,    78,    79,    80,
      81,    82,    83,    84,    85,    86,    87,    88,    89,    90,
      91,    92,    93,    94,    95,   115,   196,   244,   248,   116,
     117,   118,    96,   253,   120,   121,   122,   123,    96,   195,
     148,   129,   130,   131,   132,   133,   135,   137,   195,   140,
      47,    97,    98,   100,   147,   193,   282,   144,   145,    14,
      15,    16,    17,   155,   143,    47,    96,    97,    98,    99,
     100,   191,   191,   146,   149,   150,   153,   154,   151,   152,
     197,   199,   200,   201,   202,   203,   204,   205,   206,   208,
     209,   210,   212,   213,   215,   245,   254,   254,    45,   119,
      45,    45,    45,    45,   127,   254,    45,    45,   254,    17,
      50,   178,   134,    45,    45,   138,    45,   254,   141,    45,
      45,    47,    96,    99,   161,   156,   157,   158,     4,     5,
       6,    12,   159,   160,   162,   164,   166,   168,   178,   124,
     136,   254,   254,   254,   254,   254,   254,   254,   191,   250,
     250,   250,   250,   250,   250,   250,   250,   250,   250,   250,
     250,   250,   249,   250,   107,     3,    45,    48,    96,   255,
      45,    45,   195,    45,    45,   179,   180,   181,   182,    45,
     178,   249,    45,   282,   159,   159,   159,   163,   165,   169,
     167,     8,     9,    10,    11,    47,    96,    97,    98,    99,
     102,   103,   104,   105,   172,   173,   174,   175,   176,    45,
     282,    45,    45,    45,    45,    45,    45,    45,    45,   250,
     250,   250,   250,   250,   250,   250,   250,   250,   250,   250,
     250,   250,    96,   220,   250,   250,   246,   256,   257,   258,
     259,   128,    68,   183,   184,    69,   187,   188,   183,   187,
      45,   139,   142,   172,   172,   172,   172,    99,    98,    99,
      99,    99,    45,   173,   125,    96,   251,   251,    13,   216,
     250,   293,    13,   218,   250,   297,   216,   218,    50,   232,
     234,   250,   251,   250,   250,   251,    50,   221,   223,   214,
     250,   191,   110,   286,    47,    97,    98,    99,   100,   192,
     276,    49,   275,   109,   277,   108,   264,   271,    96,    98,
     185,   186,   184,    96,   189,   190,   188,    18,   243,   170,
     282,     7,   177,   177,   177,    45,   282,   198,   265,   266,
     271,   108,    45,   250,    98,    45,   250,    45,    45,   233,
      52,   235,   276,    96,   252,   207,   250,   250,   211,   222,
      52,   224,   276,   271,   250,   247,   288,   289,   193,   281,
     271,    45,    48,   106,   272,   106,   186,   106,   190,   271,
      45,    45,   171,    99,    45,    45,    45,   126,   110,   274,
     275,   276,   277,   283,   286,    45,   274,   272,    98,   217,
     298,   219,   276,   236,    53,    54,    55,    56,    57,   237,
     267,   268,   274,   252,   252,   274,   276,   225,    53,    54,
      55,    56,    57,   226,    45,   252,   249,   111,    99,   282,
     290,   291,   278,   106,   273,   282,    45,   284,   271,   106,
     271,    97,    98,    99,   100,   194,   300,   271,   261,   238,
     240,   239,   241,   242,    45,    45,   276,   271,   265,   269,
     270,   271,   261,   227,   229,   228,   230,   231,    45,   269,
     271,   101,   114,   281,   274,    45,   110,   285,   287,    45,
     294,   295,   299,   262,   263,   108,   260,   261,   260,   260,
     260,   260,    45,    45,    45,   276,    45,   260,   260,   260,
     260,   260,    45,   292,   293,   291,   279,   288,   111,   114,
     194,   296,   296,   276,   261,    45,   281,   111,   287,   296,
     106,   280,   295,   109,   296
};

#define yyerrok		(yyerrstatus = 0)
#define yyclearin	(yychar = YYEMPTY)
#define YYEMPTY		(-2)
#define YYEOF		0

#define YYACCEPT	goto yyacceptlab
#define YYABORT		goto yyabortlab
#define YYERROR		goto yyerrorlab


/* Like YYERROR except do call yyerror.  This remains here temporarily
   to ease the transition to the new meaning of YYERROR, for GCC.
   Once GCC version 2 has supplanted version 1, this can go.  */

#define YYFAIL		goto yyerrlab

#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)					\
do								\
  if (yychar == YYEMPTY && yylen == 1)				\
    {								\
      yychar = (Token);						\
      yylval = (Value);						\
      yytoken = YYTRANSLATE (yychar);				\
      YYPOPSTACK (1);						\
      goto yybackup;						\
    }								\
  else								\
    {								\
      yyerror (YY_("syntax error: cannot back up")); \
      YYERROR;							\
    }								\
while (YYID (0))


#define YYTERROR	1
#define YYERRCODE	256


/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#define YYRHSLOC(Rhs, K) ((Rhs)[K])
#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)				\
    do									\
      if (YYID (N))                                                    \
	{								\
	  (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;	\
	  (Current).first_column = YYRHSLOC (Rhs, 1).first_column;	\
	  (Current).last_line    = YYRHSLOC (Rhs, N).last_line;		\
	  (Current).last_column  = YYRHSLOC (Rhs, N).last_column;	\
	}								\
      else								\
	{								\
	  (Current).first_line   = (Current).last_line   =		\
	    YYRHSLOC (Rhs, 0).last_line;				\
	  (Current).first_column = (Current).last_column =		\
	    YYRHSLOC (Rhs, 0).last_column;				\
	}								\
    while (YYID (0))
#endif


/* YY_LOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

#ifndef YY_LOCATION_PRINT
# if YYLTYPE_IS_TRIVIAL
#  define YY_LOCATION_PRINT(File, Loc)			\
     fprintf (File, "%d.%d-%d.%d",			\
	      (Loc).first_line, (Loc).first_column,	\
	      (Loc).last_line,  (Loc).last_column)
# else
#  define YY_LOCATION_PRINT(File, Loc) ((void) 0)
# endif
#endif


/* YYLEX -- calling `yylex' with the right arguments.  */

#ifdef YYLEX_PARAM
# define YYLEX yylex (YYLEX_PARAM)
#else
# define YYLEX yylex ()
#endif

/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)			\
do {						\
  if (yydebug)					\
    YYFPRINTF Args;				\
} while (YYID (0))

# define YY_SYMBOL_PRINT(Title, Type, Value, Location)			  \
do {									  \
  if (yydebug)								  \
    {									  \
      YYFPRINTF (stderr, "%s ", Title);					  \
      yy_symbol_print (stderr,						  \
		  Type, Value); \
      YYFPRINTF (stderr, "\n");						  \
    }									  \
} while (YYID (0))


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_value_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_value_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyoutput, yytoknum[yytype], *yyvaluep);
# else
  YYUSE (yyoutput);
# endif
  switch (yytype)
    {
      default:
	break;
    }
}


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (yytype < YYNTOKENS)
    YYFPRINTF (yyoutput, "token %s (", yytname[yytype]);
  else
    YYFPRINTF (yyoutput, "nterm %s (", yytname[yytype]);

  yy_symbol_value_print (yyoutput, yytype, yyvaluep);
  YYFPRINTF (yyoutput, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_stack_print (yytype_int16 *yybottom, yytype_int16 *yytop)
#else
static void
yy_stack_print (yybottom, yytop)
    yytype_int16 *yybottom;
    yytype_int16 *yytop;
#endif
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)				\
do {								\
  if (yydebug)							\
    yy_stack_print ((Bottom), (Top));				\
} while (YYID (0))


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_reduce_print (YYSTYPE *yyvsp, int yyrule)
#else
static void
yy_reduce_print (yyvsp, yyrule)
    YYSTYPE *yyvsp;
    int yyrule;
#endif
{
  int yynrhs = yyr2[yyrule];
  int yyi;
  unsigned long int yylno = yyrline[yyrule];
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %lu):\n",
	     yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr, yyrhs[yyprhs[yyrule] + yyi],
		       &(yyvsp[(yyi + 1) - (yynrhs)])
		       		       );
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)		\
do {					\
  if (yydebug)				\
    yy_reduce_print (yyvsp, Rule); \
} while (YYID (0))

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef	YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif



#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen strlen
#  else
/* Return the length of YYSTR.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static YYSIZE_T
yystrlen (const char *yystr)
#else
static YYSIZE_T
yystrlen (yystr)
    const char *yystr;
#endif
{
  YYSIZE_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static char *
yystpcpy (char *yydest, const char *yysrc)
#else
static char *
yystpcpy (yydest, yysrc)
    char *yydest;
    const char *yysrc;
#endif
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYSIZE_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYSIZE_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
	switch (*++yyp)
	  {
	  case '\'':
	  case ',':
	    goto do_not_strip_quotes;

	  case '\\':
	    if (*++yyp != '\\')
	      goto do_not_strip_quotes;
	    /* Fall through.  */
	  default:
	    if (yyres)
	      yyres[yyn] = *yyp;
	    yyn++;
	    break;

	  case '"':
	    if (yyres)
	      yyres[yyn] = '\0';
	    return yyn;
	  }
    do_not_strip_quotes: ;
    }

  if (! yyres)
    return yystrlen (yystr);

  return yystpcpy (yyres, yystr) - yyres;
}
# endif

/* Copy into YYRESULT an error message about the unexpected token
   YYCHAR while in state YYSTATE.  Return the number of bytes copied,
   including the terminating null byte.  If YYRESULT is null, do not
   copy anything; just return the number of bytes that would be
   copied.  As a special case, return 0 if an ordinary "syntax error"
   message will do.  Return YYSIZE_MAXIMUM if overflow occurs during
   size calculation.  */
static YYSIZE_T
yysyntax_error (char *yyresult, int yystate, int yychar)
{
  int yyn = yypact[yystate];

  if (! (YYPACT_NINF < yyn && yyn <= YYLAST))
    return 0;
  else
    {
      int yytype = YYTRANSLATE (yychar);
      YYSIZE_T yysize0 = yytnamerr (0, yytname[yytype]);
      YYSIZE_T yysize = yysize0;
      YYSIZE_T yysize1;
      int yysize_overflow = 0;
      enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
      char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
      int yyx;

# if 0
      /* This is so xgettext sees the translatable formats that are
	 constructed on the fly.  */
      YY_("syntax error, unexpected %s");
      YY_("syntax error, unexpected %s, expecting %s");
      YY_("syntax error, unexpected %s, expecting %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s");
# endif
      char *yyfmt;
      char const *yyf;
      static char const yyunexpected[] = "syntax error, unexpected %s";
      static char const yyexpecting[] = ", expecting %s";
      static char const yyor[] = " or %s";
      char yyformat[sizeof yyunexpected
		    + sizeof yyexpecting - 1
		    + ((YYERROR_VERBOSE_ARGS_MAXIMUM - 2)
		       * (sizeof yyor - 1))];
      char const *yyprefix = yyexpecting;

      /* Start YYX at -YYN if negative to avoid negative indexes in
	 YYCHECK.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;

      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yycount = 1;

      yyarg[0] = yytname[yytype];
      yyfmt = yystpcpy (yyformat, yyunexpected);

      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
	if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR)
	  {
	    if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
	      {
		yycount = 1;
		yysize = yysize0;
		yyformat[sizeof yyunexpected - 1] = '\0';
		break;
	      }
	    yyarg[yycount++] = yytname[yyx];
	    yysize1 = yysize + yytnamerr (0, yytname[yyx]);
	    yysize_overflow |= (yysize1 < yysize);
	    yysize = yysize1;
	    yyfmt = yystpcpy (yyfmt, yyprefix);
	    yyprefix = yyor;
	  }

      yyf = YY_(yyformat);
      yysize1 = yysize + yystrlen (yyf);
      yysize_overflow |= (yysize1 < yysize);
      yysize = yysize1;

      if (yysize_overflow)
	return YYSIZE_MAXIMUM;

      if (yyresult)
	{
	  /* Avoid sprintf, as that infringes on the user's name space.
	     Don't have undefined behavior even if the translation
	     produced a string with the wrong number of "%s"s.  */
	  char *yyp = yyresult;
	  int yyi = 0;
	  while ((*yyp = *yyf) != '\0')
	    {
	      if (*yyp == '%' && yyf[1] == 's' && yyi < yycount)
		{
		  yyp += yytnamerr (yyp, yyarg[yyi++]);
		  yyf += 2;
		}
	      else
		{
		  yyp++;
		  yyf++;
		}
	    }
	}
      return yysize;
    }
}
#endif /* YYERROR_VERBOSE */


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep)
#else
static void
yydestruct (yymsg, yytype, yyvaluep)
    const char *yymsg;
    int yytype;
    YYSTYPE *yyvaluep;
#endif
{
  YYUSE (yyvaluep);

  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  switch (yytype)
    {

      default:
	break;
    }
}

/* Prevent warnings from -Wmissing-prototypes.  */
#ifdef YYPARSE_PARAM
#if defined __STDC__ || defined __cplusplus
int yyparse (void *YYPARSE_PARAM);
#else
int yyparse ();
#endif
#else /* ! YYPARSE_PARAM */
#if defined __STDC__ || defined __cplusplus
int yyparse (void);
#else
int yyparse ();
#endif
#endif /* ! YYPARSE_PARAM */


/* The lookahead symbol.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;

/* Number of syntax errors so far.  */
int yynerrs;



/*-------------------------.
| yyparse or yypush_parse.  |
`-------------------------*/

#ifdef YYPARSE_PARAM
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void *YYPARSE_PARAM)
#else
int
yyparse (YYPARSE_PARAM)
    void *YYPARSE_PARAM;
#endif
#else /* ! YYPARSE_PARAM */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void)
#else
int
yyparse ()

#endif
#endif
{


    int yystate;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus;

    /* The stacks and their tools:
       `yyss': related to states.
       `yyvs': related to semantic values.

       Refer to the stacks thru separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* The state stack.  */
    yytype_int16 yyssa[YYINITDEPTH];
    yytype_int16 *yyss;
    yytype_int16 *yyssp;

    /* The semantic value stack.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs;
    YYSTYPE *yyvsp;

    YYSIZE_T yystacksize;

  int yyn;
  int yyresult;
  /* Lookahead token as an internal (translated) token number.  */
  int yytoken;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYSIZE_T yymsg_alloc = sizeof yymsgbuf;
#endif

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  yytoken = 0;
  yyss = yyssa;
  yyvs = yyvsa;
  yystacksize = YYINITDEPTH;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY; /* Cause a token to be read.  */

  /* Initialize stack pointers.
     Waste one element of value and location stack
     so that they stay on the same level as the state stack.
     The wasted elements are never initialized.  */
  yyssp = yyss;
  yyvsp = yyvs;

  goto yysetstate;

/*------------------------------------------------------------.
| yynewstate -- Push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
 yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;

 yysetstate:
  *yyssp = yystate;

  if (yyss + yystacksize - 1 <= yyssp)
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYSIZE_T yysize = yyssp - yyss + 1;

#ifdef yyoverflow
      {
	/* Give user a chance to reallocate the stack.  Use copies of
	   these so that the &'s don't force the real ones into
	   memory.  */
	YYSTYPE *yyvs1 = yyvs;
	yytype_int16 *yyss1 = yyss;

	/* Each stack pointer address is followed by the size of the
	   data in use in that stack, in bytes.  This used to be a
	   conditional around just the two extra args, but that might
	   be undefined if yyoverflow is a macro.  */
	yyoverflow (YY_("memory exhausted"),
		    &yyss1, yysize * sizeof (*yyssp),
		    &yyvs1, yysize * sizeof (*yyvsp),
		    &yystacksize);

	yyss = yyss1;
	yyvs = yyvs1;
      }
#else /* no yyoverflow */
# ifndef YYSTACK_RELOCATE
      goto yyexhaustedlab;
# else
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
	goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
	yystacksize = YYMAXDEPTH;

      {
	yytype_int16 *yyss1 = yyss;
	union yyalloc *yyptr =
	  (union yyalloc *) YYSTACK_ALLOC (YYSTACK_BYTES (yystacksize));
	if (! yyptr)
	  goto yyexhaustedlab;
	YYSTACK_RELOCATE (yyss_alloc, yyss);
	YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
	if (yyss1 != yyssa)
	  YYSTACK_FREE (yyss1);
      }
# endif
#endif /* no yyoverflow */

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YYDPRINTF ((stderr, "Stack size increased to %lu\n",
		  (unsigned long int) yystacksize));

      if (yyss + yystacksize - 1 <= yyssp)
	YYABORT;
    }

  YYDPRINTF ((stderr, "Entering state %d\n", yystate));

  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;

/*-----------.
| yybackup.  |
`-----------*/
yybackup:

  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yyn == YYPACT_NINF)
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either YYEMPTY or YYEOF or a valid lookahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = YYLEX;
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yyn == 0 || yyn == YYTABLE_NINF)
	goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);

  /* Discard the shifted token.  */
  yychar = YYEMPTY;

  yystate = yyn;
  *++yyvsp = yylval;

  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- Do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     `$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
        case 7:

/* Line 1455 of yacc.c  */
#line 120 "tr2_parse.y"
    { ErrMsg("Error in netlist");
maimed = TRUE;
yyerrok;
;}
    break;

  case 10:

/* Line 1455 of yacc.c  */
#line 130 "tr2_parse.y"
    {
initAnalysis("ac");
;}
    break;

  case 11:

/* Line 1455 of yacc.c  */
#line 134 "tr2_parse.y"
    {
closeAnalysis();
;}
    break;

  case 12:

/* Line 1455 of yacc.c  */
#line 138 "tr2_parse.y"
    {
initAnalysis("dc");
;}
    break;

  case 13:

/* Line 1455 of yacc.c  */
#line 142 "tr2_parse.y"
    {
closeAnalysis();
;}
    break;

  case 14:

/* Line 1455 of yacc.c  */
#line 146 "tr2_parse.y"
    { if (popCircuit())
ParseError(".ENDS card missing.");
setupCircuits();
;}
    break;

  case 16:

/* Line 1455 of yacc.c  */
#line 152 "tr2_parse.y"
    { popCircuit(); ;}
    break;

  case 18:

/* Line 1455 of yacc.c  */
#line 155 "tr2_parse.y"
    { ErrMsg("Command Not Implemented");
maimed = TRUE;
yyerrok;
;}
    break;

  case 20:

/* Line 1455 of yacc.c  */
#line 161 "tr2_parse.y"
    { ErrMsg("Command Not Implemented");
maimed = TRUE;
yyerrok;
;}
    break;

  case 22:

/* Line 1455 of yacc.c  */
#line 167 "tr2_parse.y"
    { 
printf("XXXX Just parsed dot_inc \n");
;}
    break;

  case 23:

/* Line 1455 of yacc.c  */
#line 171 "tr2_parse.y"
    { ErrMsg("Command Not Implemented");
maimed = TRUE;
yyerrok;
;}
    break;

  case 25:

/* Line 1455 of yacc.c  */
#line 177 "tr2_parse.y"
    { ErrMsg("Command Not Implemented");
maimed = TRUE;
yyerrok;
;}
    break;

  case 27:

/* Line 1455 of yacc.c  */
#line 183 "tr2_parse.y"
    {
thisTid = getTermNamed(lastText);
if (!thisTid.val) {
thisTid = newTerm(lastText);
}
;}
    break;

  case 28:

/* Line 1455 of yacc.c  */
#line 190 "tr2_parse.y"
    { setTermX(thisTid, globalGval.d); ;}
    break;

  case 29:

/* Line 1455 of yacc.c  */
#line 192 "tr2_parse.y"
    { setTermY(thisTid, globalGval.d); ;}
    break;

  case 31:

/* Line 1455 of yacc.c  */
#line 196 "tr2_parse.y"
    {
strncpy(&thisId[0], lastText, MAX_NAME_LEN);
;}
    break;

  case 32:

/* Line 1455 of yacc.c  */
#line 200 "tr2_parse.y"
    { generic_t gval;
int type;

gval.v = NULL;
if (St_DefSym(capModelT_P, thisId,
GEN_TYPE_VOID_PTR, gval) ==
ST_SYM_FOUND) {
St_GetSym(capModelT_P,thisId,&type,&gval);
thisSymT_P = (st_Table_Pt) gval.v;
} else {
gval.v = (VOIDPTR) (thisSymT_P =
St_NewTable(thisId, HASH_SIZE));
St_ReplSym(capModelT_P, thisId,
GEN_TYPE_VOID_PTR, gval);
}
strncpy(thisElementType,lastText,
MAX_NAME_LEN);
gval.s = (char *)
malloc(strlen(thisElementType)+1);
strcpy(gval.s, thisElementType);
/* Store the element type of the model */
St_ReplSym(thisSymT_P, "TYPE",
GEN_TYPE_STRING, gval);
/* Mark symbol as used */
St_MarkSym(thisSymT_P, "TYPE");

;}
    break;

  case 34:

/* Line 1455 of yacc.c  */
#line 233 "tr2_parse.y"
    { ErrMsg("Command Not Implemented");
maimed = TRUE;
yyerrok;
;}
    break;

  case 36:

/* Line 1455 of yacc.c  */
#line 239 "tr2_parse.y"
    { ErrMsg("Command Not Implemented");
maimed = TRUE;
yyerrok;
;}
    break;

  case 38:

/* Line 1455 of yacc.c  */
#line 245 "tr2_parse.y"
    { thisSymT_P = capOptionsT_P;
usageTableName = "OPTIONS";
usageType =  USAGE_ID_OPTIONS_TYPE; ;}
    break;

  case 40:

/* Line 1455 of yacc.c  */
#line 251 "tr2_parse.y"
    { InitOutReqList(); ;}
    break;

  case 41:

/* Line 1455 of yacc.c  */
#line 253 "tr2_parse.y"
    { AppendOutReqOperator("plot");
SaveOutReqList(capEndOutputT_P, MakeSequence("out"));
;}
    break;

  case 42:

/* Line 1455 of yacc.c  */
#line 257 "tr2_parse.y"
    { thisSymT_P = capOutputT_P; ;}
    break;

  case 43:

/* Line 1455 of yacc.c  */
#line 258 "tr2_parse.y"
    { InitOutReqList(); ;}
    break;

  case 44:

/* Line 1455 of yacc.c  */
#line 260 "tr2_parse.y"
    { AppendOutReqOperator("pack");
SaveOutReqList(thisSymT_P, MakeSequence("out"));
;}
    break;

  case 45:

/* Line 1455 of yacc.c  */
#line 264 "tr2_parse.y"
    { ErrMsg("Command Not Implemented");
maimed = TRUE;
yyerrok;
;}
    break;

  case 47:

/* Line 1455 of yacc.c  */
#line 270 "tr2_parse.y"
    {
thisTid = getTermNamed(lastText);
if (!thisTid.val) {
thisTid = newTerm(lastText);
}
setReference(thisTid);
;}
    break;

  case 49:

/* Line 1455 of yacc.c  */
#line 279 "tr2_parse.y"
    { ErrMsg("Command Not Implemented");
maimed = TRUE;
yyerrok;
;}
    break;

  case 51:

/* Line 1455 of yacc.c  */
#line 286 "tr2_parse.y"
    {
thisTermCount=0;
thisModelName[0]=0;
strncpy(thisId,"subckt",MAX_NAME_LEN);
strncpy(thisSubCkt,lastText,MAX_NAME_LEN);
pushCircuit(thisSubCkt);
;}
    break;

  case 52:

/* Line 1455 of yacc.c  */
#line 294 "tr2_parse.y"
    {
gr_Id_t tid;
char parent_plus_tok[MAX_NAME_LEN+2];
strcpy(parent_plus_tok,"0");
tid=getTermNamed(parent_plus_tok);
if(!tid.val)
{
tid= newTerm(parent_plus_tok);
}
thisTermList[thisTermCount++]=tid;
;}
    break;

  case 53:

/* Line 1455 of yacc.c  */
#line 306 "tr2_parse.y"
    {
if(AddSubCkt()) {
maimed = TRUE;
yyerrok;
}
;}
    break;

  case 54:

/* Line 1455 of yacc.c  */
#line 314 "tr2_parse.y"
    { ErrMsg("Command Not Implemented");
maimed = TRUE;
yyerrok;
;}
    break;

  case 56:

/* Line 1455 of yacc.c  */
#line 321 "tr2_parse.y"
    {
initAnalysis("svtran");
St_ReplSym(capOptionsT_P, "tstep", GEN_TYPE_DOUBLE, globalGval);
;}
    break;

  case 57:

/* Line 1455 of yacc.c  */
#line 326 "tr2_parse.y"
    { St_ReplSym(capOptionsT_P, "tstop", GEN_TYPE_DOUBLE, globalGval); ;}
    break;

  case 59:

/* Line 1455 of yacc.c  */
#line 331 "tr2_parse.y"
    { InitOutReqList(); ;}
    break;

  case 60:

/* Line 1455 of yacc.c  */
#line 333 "tr2_parse.y"
    { thisOutputName = MakeSequence("watch");
AppendOutReqString(thisOutputName, CAP_OBJ_FILENAME);
AppendOutReqOperator("watch");
SaveOutReqList(capOutputT_P, thisOutputName);
;}
    break;

  case 61:

/* Line 1455 of yacc.c  */
#line 339 "tr2_parse.y"
    { ErrMsg("Command Not Implemented");
maimed = TRUE;
yyerrok;
;}
    break;

  case 63:

/* Line 1455 of yacc.c  */
#line 345 "tr2_parse.y"
    { ErrMsg("Command Not Implemented");
maimed = TRUE;
yyerrok;
;}
    break;

  case 65:

/* Line 1455 of yacc.c  */
#line 352 "tr2_parse.y"
    { initAnalysis("svhb"); ;}
    break;

  case 66:

/* Line 1455 of yacc.c  */
#line 354 "tr2_parse.y"
    { closeAnalysis(); ;}
    break;

  case 67:

/* Line 1455 of yacc.c  */
#line 357 "tr2_parse.y"
    { initAnalysis("svtran"); ;}
    break;

  case 68:

/* Line 1455 of yacc.c  */
#line 359 "tr2_parse.y"
    { closeAnalysis(); ;}
    break;

  case 69:

/* Line 1455 of yacc.c  */
#line 362 "tr2_parse.y"
    { initAnalysis("noise"); ;}
    break;

  case 70:

/* Line 1455 of yacc.c  */
#line 364 "tr2_parse.y"
    { closeAnalysis(); ;}
    break;

  case 71:

/* Line 1455 of yacc.c  */
#line 367 "tr2_parse.y"
    { initAnalysis("svtran2"); ;}
    break;

  case 72:

/* Line 1455 of yacc.c  */
#line 369 "tr2_parse.y"
    { closeAnalysis(); ;}
    break;

  case 73:

/* Line 1455 of yacc.c  */
#line 372 "tr2_parse.y"
    { initAnalysis("svtran3"); ;}
    break;

  case 74:

/* Line 1455 of yacc.c  */
#line 374 "tr2_parse.y"
    { closeAnalysis(); ;}
    break;

  case 75:

/* Line 1455 of yacc.c  */
#line 377 "tr2_parse.y"
    { initAnalysis("svtran4"); ;}
    break;

  case 76:

/* Line 1455 of yacc.c  */
#line 379 "tr2_parse.y"
    { closeAnalysis(); ;}
    break;

  case 77:

/* Line 1455 of yacc.c  */
#line 382 "tr2_parse.y"
    { initAnalysis("svtrant"); ;}
    break;

  case 78:

/* Line 1455 of yacc.c  */
#line 384 "tr2_parse.y"
    { closeAnalysis(); ;}
    break;

  case 79:

/* Line 1455 of yacc.c  */
#line 387 "tr2_parse.y"
    { initAnalysis("svtr"); ;}
    break;

  case 80:

/* Line 1455 of yacc.c  */
#line 389 "tr2_parse.y"
    { closeAnalysis(); ;}
    break;

  case 81:

/* Line 1455 of yacc.c  */
#line 392 "tr2_parse.y"
    { initAnalysis("wavtran"); ;}
    break;

  case 82:

/* Line 1455 of yacc.c  */
#line 394 "tr2_parse.y"
    { closeAnalysis(); ;}
    break;

  case 83:

/* Line 1455 of yacc.c  */
#line 397 "tr2_parse.y"
    { thisSymT_P = capOutputT_P; ;}
    break;

  case 85:

/* Line 1455 of yacc.c  */
#line 401 "tr2_parse.y"
    { thisSymT_P = capEndOutputT_P; ;}
    break;

  case 87:

/* Line 1455 of yacc.c  */
#line 405 "tr2_parse.y"
    { thisSymT_P = capOutputT_P; ;}
    break;

  case 89:

/* Line 1455 of yacc.c  */
#line 409 "tr2_parse.y"
    { thisSymT_P = capOutputT_P; ;}
    break;

  case 91:

/* Line 1455 of yacc.c  */
#line 413 "tr2_parse.y"
    {
generic_t gval;
capOutReq_Pt newReq_P;
newReq_P = (capOutReq_t *)
calloc(1, sizeof(capOutReq_t));
newReq_P->protect = TRUE;
gval.v = (VOIDPTR) newReq_P;
St_DefSym(capOutputVariablesT_P, lastText,
GEN_TYPE_VOID_PTR, gval);
/* ???
St_ReplSym(capOutputVariablesT_P, lastText,
GEN_TYPE_VOID_PTR, gval);
*/
/* 			printf("dot_out variable lastText = %s\n",lastText); */
;}
    break;

  case 92:

/* Line 1455 of yacc.c  */
#line 433 "tr2_parse.y"
    { InitOutReqList(); ;}
    break;

  case 93:

/* Line 1455 of yacc.c  */
#line 435 "tr2_parse.y"
    { SaveOutReqList(thisSymT_P, MakeSequence("crt_out"));;}
    break;

  case 98:

/* Line 1455 of yacc.c  */
#line 443 "tr2_parse.y"
    { tokType=IDENTIFIER;
globalGval.s = lastText = (yyvsp[(1) - (1)].id); ;}
    break;

  case 99:

/* Line 1455 of yacc.c  */
#line 446 "tr2_parse.y"
    { tokType=IDENTIFIER;
globalGval.s = lastText = (yyvsp[(1) - (1)].id); ;}
    break;

  case 100:

/* Line 1455 of yacc.c  */
#line 449 "tr2_parse.y"
    { tokType=IDENTIFIER;
globalGval.s = lastText = (yyvsp[(1) - (1)].id); ;}
    break;

  case 101:

/* Line 1455 of yacc.c  */
#line 456 "tr2_parse.y"
    { InitOutReqList();
thisOutputName = MakeSequence("write");;}
    break;

  case 102:

/* Line 1455 of yacc.c  */
#line 459 "tr2_parse.y"
    { AppendOutReqOperator("write");
SaveOutReqList(thisSymT_P, MakeSequence("out"));;}
    break;

  case 103:

/* Line 1455 of yacc.c  */
#line 463 "tr2_parse.y"
    { InitOutReqList();
thisOutputName = MakeSequence("plot");;}
    break;

  case 104:

/* Line 1455 of yacc.c  */
#line 466 "tr2_parse.y"
    { AppendOutReqOperator("plot");
SaveOutReqList(thisSymT_P, MakeSequence("out"));;}
    break;

  case 105:

/* Line 1455 of yacc.c  */
#line 470 "tr2_parse.y"
    { InitOutReqList(); ;}
    break;

  case 106:

/* Line 1455 of yacc.c  */
#line 472 "tr2_parse.y"
    { AppendOutReqOperator("system");
SaveOutReqList(thisSymT_P, MakeSequence("out"));;}
    break;

  case 107:

/* Line 1455 of yacc.c  */
#line 476 "tr2_parse.y"
    { InitOutReqList();
thisOutputName = "watch"; ;}
    break;

  case 108:

/* Line 1455 of yacc.c  */
#line 479 "tr2_parse.y"
    { AppendOutReqOperator(thisOutputName);
SaveOutReqList(thisSymT_P, MakeSequence("watch"));;}
    break;

  case 110:

/* Line 1455 of yacc.c  */
#line 488 "tr2_parse.y"
    { St_ReplSym(capOptionsT_P, "tstart", GEN_TYPE_DOUBLE, globalGval); ;}
    break;

  case 111:

/* Line 1455 of yacc.c  */
#line 490 "tr2_parse.y"
    { St_ReplSym(capOptionsT_P, "tmax", GEN_TYPE_DOUBLE, globalGval); ;}
    break;

  case 114:

/* Line 1455 of yacc.c  */
#line 503 "tr2_parse.y"
    { capOutReq_t outReq;
thisTid = getTermNamed(lastNumberAsText);
if (!thisTid.val)
ParseError("No such terminal.\n");
outReq.type = CAP_OBJ_TERM;
outReq.size = 0;
outReq.obj.tid = thisTid;
outReq.x = NULL;
AppendOutReqList(outReq);
;}
    break;

  case 115:

/* Line 1455 of yacc.c  */
#line 514 "tr2_parse.y"
    { capOutReq_t outReq;
thisTid = getTermNamed((yyvsp[(2) - (2)].id));
if (!thisTid.val)
ParseError("No such terminal.\n");
outReq.type = CAP_OBJ_TERM;
outReq.obj.tid = thisTid;
outReq.size = 0;
outReq.x = NULL;
AppendOutReqList(outReq);
;}
    break;

  case 116:

/* Line 1455 of yacc.c  */
#line 525 "tr2_parse.y"
    { capOutReq_t outReq;
thisNid = getElemNamed((yyvsp[(2) - (2)].id));
if (!thisNid.val) {
fprintf(stderr,
"No such element. %s\n", (yyvsp[(2) - (2)].id));
exit(0);
}
outReq.type = CAP_OBJ_NODE;
outReq.obj.nid = thisNid;
outReq.size = 0;
outReq.x = NULL;
AppendOutReqList(outReq);
;}
    break;

  case 118:

/* Line 1455 of yacc.c  */
#line 540 "tr2_parse.y"
    { capOutReq_t outReq;
outReq.type = CAP_OBJ_DOUBLE;
outReq.obj.d = (yyvsp[(1) - (1)].dval);
outReq.size = 0;
outReq.x = NULL;
AppendOutReqList(outReq);
;}
    break;

  case 119:

/* Line 1455 of yacc.c  */
#line 548 "tr2_parse.y"
    { AppendOutReqString((yyvsp[(2) - (2)].id), CAP_OBJ_DATAFILE);
AppendOutReqOperator("read"); ;}
    break;

  case 121:

/* Line 1455 of yacc.c  */
#line 552 "tr2_parse.y"
    { capOutReq_t outReq;
thisNid = getElemNamed((yyvsp[(2) - (2)].id));
if (!thisNid.val)
ParseError("No such element.\n");
outReq.type = CAP_OBJ_NODE;
outReq.size = 0;
outReq.obj.nid = thisNid;
outReq.x = NULL;
AppendOutReqList(outReq);
;}
    break;

  case 122:

/* Line 1455 of yacc.c  */
#line 563 "tr2_parse.y"
    { AppendOutReqOperator((yyvsp[(1) - (1)].id)); ;}
    break;

  case 123:

/* Line 1455 of yacc.c  */
#line 565 "tr2_parse.y"
    { 
capOutReq_t outReq;
double value;
int type;
generic_t gval;
char string[MAX_STRING_LEN];
/* Check type of variable */
if(St_GetSym(capOptionsT_P,(yyvsp[(1) - (1)].id),&type, &gval) == ST_SYM_FOUND) {
  if(type == GEN_TYPE_STRING) {
    // If variable is a string, keep it that way
    AppendOutReqString(gval.s, CAP_OBJ_STRING);
  }
  else if(type == GEN_TYPE_DOUBLE) {
    outReq.type = CAP_OBJ_DOUBLE;
    outReq.size = 0;
    outReq.obj.d = value;
    outReq.x = NULL;
    AppendOutReqList(outReq);
  }
  else if(St_GetSymAsDouble(capOptionsT_P,(yyvsp[(1) - (1)].id),&value) == ST_SYM_FOUND) {
    outReq.type = CAP_OBJ_DOUBLE;
    outReq.size = 0;
    outReq.obj.d = value;
    outReq.x = NULL;
    AppendOutReqList(outReq);
  }
  else
    ParseError("Variable Undefined.");
}
else
ParseError("Variable Undefined.");
;}
    break;

  case 124:

/* Line 1455 of yacc.c  */
#line 598 "tr2_parse.y"
    { AppendOutReqOperator(lastText); ;}
    break;

  case 125:

/* Line 1455 of yacc.c  */
#line 601 "tr2_parse.y"
    { lastText = "+"; ;}
    break;

  case 126:

/* Line 1455 of yacc.c  */
#line 602 "tr2_parse.y"
    { lastText = "-"; ;}
    break;

  case 127:

/* Line 1455 of yacc.c  */
#line 603 "tr2_parse.y"
    { lastText = "*"; ;}
    break;

  case 128:

/* Line 1455 of yacc.c  */
#line 604 "tr2_parse.y"
    { lastText = "/"; ;}
    break;

  case 129:

/* Line 1455 of yacc.c  */
#line 614 "tr2_parse.y"
    { AppendOutReqString((yyvsp[(1) - (1)].id), CAP_OBJ_STRING); ;}
    break;

  case 130:

/* Line 1455 of yacc.c  */
#line 618 "tr2_parse.y"
    { capOutReq_t outReq;
outReq.type = CAP_OBJ_INT;
outReq.obj.i = (yyvsp[(1) - (1)].ival);
outReq.size = 0;
outReq.x = NULL;
AppendOutReqList(outReq);
;}
    break;

  case 131:

/* Line 1455 of yacc.c  */
#line 628 "tr2_parse.y"
    { AppendOutReqString((yyvsp[(2) - (2)].id), CAP_OBJ_FILENAME);;}
    break;

  case 132:

/* Line 1455 of yacc.c  */
#line 630 "tr2_parse.y"
    { AppendOutReqString(thisOutputName, CAP_OBJ_FILENAME);;}
    break;

  case 133:

/* Line 1455 of yacc.c  */
#line 636 "tr2_parse.y"
    {
anType = 0;
countV = 0;
spSyn = 1;
int n;
for(n = 0; n < PRINTMAX; n++)
printHeader[n] = NULL;
;}
    break;

  case 135:

/* Line 1455 of yacc.c  */
#line 646 "tr2_parse.y"
    {
anType = 0;
countV = 0;
spSyn = 1;
int n;
for(n = 0; n < PRINTMAX; n++)
printHeader[n] = NULL;
;}
    break;

  case 137:

/* Line 1455 of yacc.c  */
#line 656 "tr2_parse.y"
    {
anType = 1;
countV = 0;
spSyn = 1;
int n;
for(n = 0; n < PRINTMAX; n++)
printHeader[n] = NULL;
;}
    break;

  case 139:

/* Line 1455 of yacc.c  */
#line 666 "tr2_parse.y"
    {
anType = 1;
countV = 0;
spSyn = 1;
int n;
for(n = 0; n < PRINTMAX; n++)
printHeader[n] = NULL;
;}
    break;

  case 143:

/* Line 1455 of yacc.c  */
#line 685 "tr2_parse.y"
    { lastText = "vt";
AppendOutReqOperator(lastText);
;}
    break;

  case 146:

/* Line 1455 of yacc.c  */
#line 697 "tr2_parse.y"
    {
capOutReq_t outReq;
thisTid = getTermNamed(lastNumberAsText);
if (!thisTid.val)
ParseError("No such terminal.\n");
outReq.type = CAP_OBJ_TERM;
outReq.size = 0;
outReq.obj.tid = thisTid;
outReq.x = NULL;
outReq.xName = lastNumberAsText;
AppendOutReqList(outReq);
;}
    break;

  case 147:

/* Line 1455 of yacc.c  */
#line 710 "tr2_parse.y"
    { capOutReq_t outReq;
thisTid = getTermNamed((yyvsp[(1) - (1)].id));
if (!thisTid.val)
ParseError("No such terminal.\n");
outReq.type = CAP_OBJ_TERM;
outReq.obj.tid = thisTid;
outReq.size = 0;
outReq.x = NULL;
outReq.xName = (yyvsp[(1) - (1)].id);
AppendOutReqList(outReq);
;}
    break;

  case 150:

/* Line 1455 of yacc.c  */
#line 731 "tr2_parse.y"
    { lastText = "it";
AppendOutReqOperator(lastText);
;}
    break;

  case 153:

/* Line 1455 of yacc.c  */
#line 743 "tr2_parse.y"
    { capOutReq_t outReq, terminal_number;
thisNid = getElemNamed((yyvsp[(1) - (1)].id));
if (!thisNid.val)
ParseError("No such element.\n");
outReq.type = CAP_OBJ_NODE;
outReq.obj.nid = thisNid;
outReq.size = 0;
outReq.x = NULL;
outReq.xName = (yyvsp[(1) - (1)].id);

terminal_number.type = CAP_OBJ_INT;
terminal_number.size = 0;
terminal_number.obj.tid = thisTid;
terminal_number.x = NULL;

AppendOutReqList(outReq);
AppendOutReqList(terminal_number);
;}
    break;

  case 154:

/* Line 1455 of yacc.c  */
#line 764 "tr2_parse.y"
    { tokType=FLOAT_LIT;
globalGval.d = (yyvsp[(1) - (1)].dval);
lastText = lastNumberAsText; ;}
    break;

  case 155:

/* Line 1455 of yacc.c  */
#line 768 "tr2_parse.y"
    { tokType=INT_LIT;
globalGval.i = (yyvsp[(1) - (1)].ival);
lastText = lastNumberAsText; ;}
    break;

  case 156:

/* Line 1455 of yacc.c  */
#line 772 "tr2_parse.y"
    { tokType=BOOL_LIT;
globalGval.i = (yyvsp[(1) - (1)].ival);
lastText = lastNumberAsText; ;}
    break;

  case 157:

/* Line 1455 of yacc.c  */
#line 776 "tr2_parse.y"
    { tokType=STRING_LIT;
globalGval.s = lastText = (yyvsp[(1) - (1)].id); ;}
    break;

  case 158:

/* Line 1455 of yacc.c  */
#line 779 "tr2_parse.y"
    { tokType=IDENTIFIER;
globalGval.s = lastText = (yyvsp[(1) - (1)].id); ;}
    break;

  case 159:

/* Line 1455 of yacc.c  */
#line 782 "tr2_parse.y"
    { tokType=VARIABLE;
globalGval.s = lastText = (yyvsp[(1) - (1)].id); ;}
    break;

  case 160:

/* Line 1455 of yacc.c  */
#line 787 "tr2_parse.y"
    { tokType=FLOAT_LIT;
globalGval.d = (yyvsp[(1) - (1)].dval);
lastText = lastNumberAsText; ;}
    break;

  case 161:

/* Line 1455 of yacc.c  */
#line 791 "tr2_parse.y"
    { tokType=INT_LIT;
globalGval.i = (yyvsp[(1) - (1)].ival);
lastText = lastNumberAsText;;}
    break;

  case 162:

/* Line 1455 of yacc.c  */
#line 795 "tr2_parse.y"
    { tokType=BOOL_LIT;
globalGval.i = (yyvsp[(1) - (1)].ival);
lastText = lastNumberAsText;;}
    break;

  case 163:

/* Line 1455 of yacc.c  */
#line 799 "tr2_parse.y"
    { tokType=STRING_LIT;
globalGval.s = lastText = (yyvsp[(1) - (1)].id); ;}
    break;

  case 164:

/* Line 1455 of yacc.c  */
#line 802 "tr2_parse.y"
    { tokType=VARIABLE;
globalGval.s = lastText = (yyvsp[(1) - (1)].id); ;}
    break;

  case 165:

/* Line 1455 of yacc.c  */
#line 830 "tr2_parse.y"
    { tokType=FLOAT_LIT;
globalGval.d = (yyvsp[(1) - (1)].dval);
lastText = lastNumberAsText; ;}
    break;

  case 166:

/* Line 1455 of yacc.c  */
#line 834 "tr2_parse.y"
    { tokType=INT_LIT;
globalGval.i = (yyvsp[(1) - (1)].ival);
lastText = lastNumberAsText; ;}
    break;

  case 167:

/* Line 1455 of yacc.c  */
#line 838 "tr2_parse.y"
    { tokType=BOOL_LIT;
globalGval.i = (yyvsp[(1) - (1)].ival);
lastText = lastNumberAsText; ;}
    break;

  case 168:

/* Line 1455 of yacc.c  */
#line 842 "tr2_parse.y"
    { tokType=VARIABLE;
globalGval.s = lastText = (yyvsp[(1) - (1)].id); ;}
    break;

  case 169:

/* Line 1455 of yacc.c  */
#line 848 "tr2_parse.y"
    { tokType=FLOAT_LIT;
globalGval.d = (yyvsp[(1) - (1)].dval);
lastText = lastNumberAsText; ;}
    break;

  case 170:

/* Line 1455 of yacc.c  */
#line 852 "tr2_parse.y"
    { tokType=INT_LIT;
globalGval.i = (yyvsp[(1) - (1)].ival);
lastText = lastNumberAsText; ;}
    break;

  case 171:

/* Line 1455 of yacc.c  */
#line 856 "tr2_parse.y"
    { tokType=BOOL_LIT;
globalGval.i = (yyvsp[(1) - (1)].ival);
lastText = lastNumberAsText; ;}
    break;

  case 172:

/* Line 1455 of yacc.c  */
#line 860 "tr2_parse.y"
    { tokType=STRING_LIT;
globalGval.s = lastText = (yyvsp[(1) - (1)].id); ;}
    break;

  case 173:

/* Line 1455 of yacc.c  */
#line 865 "tr2_parse.y"
    { tokType=IDENTIFIER;
globalGval.s = lastText = (yyvsp[(1) - (1)].id); ;}
    break;

  case 174:

/* Line 1455 of yacc.c  */
#line 874 "tr2_parse.y"
    { ParseError("Unknown element"); ;}
    break;

  case 175:

/* Line 1455 of yacc.c  */
#line 876 "tr2_parse.y"
    { ParseError("Unsupported element"); ;}
    break;

  case 176:

/* Line 1455 of yacc.c  */
#line 878 "tr2_parse.y"
    { initElement((yyvsp[(1) - (1)].id),"capacitor");;}
    break;

  case 177:

/* Line 1455 of yacc.c  */
#line 880 "tr2_parse.y"
    { strncpy(thisId,"c", MAX_NAME_LEN); ;}
    break;

  case 178:

/* Line 1455 of yacc.c  */
#line 882 "tr2_parse.y"
    { closeElement(); ;}
    break;

  case 179:

/* Line 1455 of yacc.c  */
#line 884 "tr2_parse.y"
    {
initElement((yyvsp[(1) - (1)].id),"d");;}
    break;

  case 180:

/* Line 1455 of yacc.c  */
#line 888 "tr2_parse.y"
    { closeElement(); ;}
    break;

  case 181:

/* Line 1455 of yacc.c  */
#line 890 "tr2_parse.y"
    { initElement((yyvsp[(1) - (1)].id),"vcvs");;}
    break;

  case 182:

/* Line 1455 of yacc.c  */
#line 893 "tr2_parse.y"
    { closeElement();
insertPolyParam((yyvsp[(1) - (6)].id)) ;
;}
    break;

  case 183:

/* Line 1455 of yacc.c  */
#line 897 "tr2_parse.y"
    { initElement((yyvsp[(1) - (1)].id),"f");;}
    break;

  case 184:

/* Line 1455 of yacc.c  */
#line 899 "tr2_parse.y"
    { closeElement(); ;}
    break;

  case 185:

/* Line 1455 of yacc.c  */
#line 901 "tr2_parse.y"
    { initElement((yyvsp[(1) - (1)].id),"g");;}
    break;

  case 186:

/* Line 1455 of yacc.c  */
#line 903 "tr2_parse.y"
    { closeElement(); ;}
    break;

  case 187:

/* Line 1455 of yacc.c  */
#line 905 "tr2_parse.y"
    { initElement((yyvsp[(1) - (1)].id),"h");;}
    break;

  case 188:

/* Line 1455 of yacc.c  */
#line 907 "tr2_parse.y"
    { closeElement(); ;}
    break;

  case 189:

/* Line 1455 of yacc.c  */
#line 909 "tr2_parse.y"
    { initElement((yyvsp[(1) - (1)].id),"isource");;}
    break;

  case 190:

/* Line 1455 of yacc.c  */
#line 912 "tr2_parse.y"
    { closeElement(); ;}
    break;

  case 191:

/* Line 1455 of yacc.c  */
#line 914 "tr2_parse.y"
    {initElement((yyvsp[(1) - (1)].id),"j");;}
    break;

  case 192:

/* Line 1455 of yacc.c  */
#line 916 "tr2_parse.y"
    {
checkModel();
if(!strcmp(thisModelType,"njf"))
  strcpy(thisElementType,"jfetn");
else if(!strcmp(thisModelType,"jfetn"))
  strcpy(thisElementType,"jfetn");
else if(!strcmp(thisModelType,"pjf"))
  strcpy(thisElementType,"jfetp");
else if(!strcmp(thisModelType,"jfetp"))
  strcpy(thisElementType,"jfetp");
else
  ParseError("Model and Level not supported.");

closeElement();
;}
    break;

  case 193:

/* Line 1455 of yacc.c  */
#line 932 "tr2_parse.y"
    { ParseError("Not supported in Spice format yet"); ;}
    break;

  case 194:

/* Line 1455 of yacc.c  */
#line 934 "tr2_parse.y"
    { initElement((yyvsp[(1) - (1)].id),"inductor");;}
    break;

  case 195:

/* Line 1455 of yacc.c  */
#line 936 "tr2_parse.y"
    { strncpy(thisId,"l", MAX_NAME_LEN); ;}
    break;

  case 196:

/* Line 1455 of yacc.c  */
#line 938 "tr2_parse.y"
    { closeElement(); ;}
    break;

  case 197:

/* Line 1455 of yacc.c  */
#line 940 "tr2_parse.y"
    { initElement((yyvsp[(1) - (1)].id),"mos");;}
    break;

  case 198:

/* Line 1455 of yacc.c  */
#line 944 "tr2_parse.y"
    {

checkModel();
checkLevel();
if(!strcmp(thisModelType,"nmos") && (thisElementLevel==1))
  strcpy(thisElementType,"mosn1");
else if(!strcmp(thisModelType,"pmos") && (thisElementLevel==1))
  strcpy(thisElementType,"mosp1");
else if(!strcmp(thisModelType,"nmos") && (thisElementLevel==2))
  strcpy(thisElementType,"mosn2");
else if(!strcmp(thisModelType,"pmos") && (thisElementLevel==2))
  strcpy(thisElementType,"mosp2");
else if(!strcmp(thisModelType,"nmos") && (thisElementLevel==3))
  strcpy(thisElementType,"mosn3");
else if(!strcmp(thisModelType,"pmos") && (thisElementLevel==3))
  strcpy(thisElementType,"mosp3");
else if(!strcmp(thisModelType,"nmos") &&(thisElementLevel==8))
  strcpy(thisElementType,"mosnbsim3");
else if(!strcmp(thisModelType,"pmos") &&(thisElementLevel==8))
  strcpy(thisElementType,"mospbsim3");
else if(!strcmp(thisModelType,"nmos") &&(thisElementLevel==9))
  strcpy(thisElementType,"mosn9");
else if(!strcmp(thisModelType,"pmos") &&(thisElementLevel==9))
  strcpy(thisElementType,"mosp9");
else if(!strcmp(thisModelType,"nmos") &&(thisElementLevel==14))
  strcpy(thisElementType,"mosnbsim4");
/* There is no PMOS for BSIM4
else if(!strcmp(thisModelType,"pmos") &&(thisElementLevel==14))
  strcpy(thisElementType,"pmos14"); */
else
  ParseError("Model and Level not supported.");

closeElement();

;}
    break;

  case 199:

/* Line 1455 of yacc.c  */
#line 981 "tr2_parse.y"
    { ParseError("Unknown element"); ;}
    break;

  case 200:

/* Line 1455 of yacc.c  */
#line 983 "tr2_parse.y"
    { ParseError("Unknown element"); ;}
    break;

  case 201:

/* Line 1455 of yacc.c  */
#line 985 "tr2_parse.y"
    { ParseError("Unknown element"); ;}
    break;

  case 202:

/* Line 1455 of yacc.c  */
#line 987 "tr2_parse.y"
    {initElement((yyvsp[(1) - (1)].id),"q");;}
    break;

  case 203:

/* Line 1455 of yacc.c  */
#line 990 "tr2_parse.y"
    {
checkModel();
if((!strcmp(thisModelType,"npn"))||(!strcmp(thisModelType,"bjtnpn")))
  strcpy(thisElementType,"bjtnpn");
else if((!strcmp(thisModelType,"pnp"))||(!strcmp(thisModelType,"bjtpnp")))
  strcpy(thisElementType,"bjtpnp");
else
  ParseError("Model and Level not supported.");
closeElement();
;}
    break;

  case 204:

/* Line 1455 of yacc.c  */
#line 1002 "tr2_parse.y"
    { initElement((yyvsp[(1) - (1)].id),"res");;}
    break;

  case 205:

/* Line 1455 of yacc.c  */
#line 1004 "tr2_parse.y"
    { strncpy(thisId,"r", MAX_NAME_LEN); ;}
    break;

  case 206:

/* Line 1455 of yacc.c  */
#line 1006 "tr2_parse.y"
    { closeElement(); ;}
    break;

  case 207:

/* Line 1455 of yacc.c  */
#line 1008 "tr2_parse.y"
    { ParseError("Unsupported element"); ;}
    break;

  case 208:

/* Line 1455 of yacc.c  */
#line 1010 "tr2_parse.y"
    { ParseError("Unsupported element"); ;}
    break;

  case 209:

/* Line 1455 of yacc.c  */
#line 1012 "tr2_parse.y"
    { ParseError("Unknown element"); ;}
    break;

  case 210:

/* Line 1455 of yacc.c  */
#line 1014 "tr2_parse.y"
    { initElement((yyvsp[(1) - (1)].id),"v");;}
    break;

  case 211:

/* Line 1455 of yacc.c  */
#line 1017 "tr2_parse.y"
    { closeElement(); ;}
    break;

  case 212:

/* Line 1455 of yacc.c  */
#line 1019 "tr2_parse.y"
    { ParseError("Unsupported element"); ;}
    break;

  case 213:

/* Line 1455 of yacc.c  */
#line 1021 "tr2_parse.y"
    { initElement((yyvsp[(1) - (1)].id),"x"); ;}
    break;

  case 214:

/* Line 1455 of yacc.c  */
#line 1023 "tr2_parse.y"
    {
gr_Id_t tid;
char parent_plus_tok[MAX_NAME_LEN+2];
strcpy(parent_plus_tok,"0");
tid=getTermNamed(parent_plus_tok);
if(!tid.val)
{
tid= newTerm(parent_plus_tok);
}
thisTermList[thisTermCount++]=tid;
;}
    break;

  case 215:

/* Line 1455 of yacc.c  */
#line 1035 "tr2_parse.y"
    { closeElement(); ;}
    break;

  case 216:

/* Line 1455 of yacc.c  */
#line 1037 "tr2_parse.y"
    { ParseError("Unknown element"); ;}
    break;

  case 217:

/* Line 1455 of yacc.c  */
#line 1039 "tr2_parse.y"
    { initElement((yyvsp[(1) - (1)].id),"z");;}
    break;

  case 218:

/* Line 1455 of yacc.c  */
#line 1042 "tr2_parse.y"
    {
checkModel();
checkLevel();
if(!strcmp(thisModelType,"nmf") && (thisElementLevel==1))
  strcpy(thisElementType,"mesfetc");
else if(!strcmp(thisModelType,"nmf") && (thisElementLevel==2))
  strcpy(thisElementType,"mesfetm");
else if(!strcmp(thisModelType,"nmf") && (thisElementLevel==3))
  strcpy(thisElementType,"tmesfetc");
else
  ParseError("Model and Level not supported.");

closeElement();
;}
    break;

  case 220:

/* Line 1455 of yacc.c  */
#line 1064 "tr2_parse.y"
    { strncpy(thisId, "gain", MAX_NAME_LEN); ;}
    break;

  case 223:

/* Line 1455 of yacc.c  */
#line 1072 "tr2_parse.y"
    { strncpy(thisId, "gain", MAX_NAME_LEN); ;}
    break;

  case 225:

/* Line 1455 of yacc.c  */
#line 1077 "tr2_parse.y"
    {
strncpy(thisModelName,(yyvsp[(1) - (1)].id),MAX_NAME_LEN);
;}
    break;

  case 227:

/* Line 1455 of yacc.c  */
#line 1088 "tr2_parse.y"
    {
strcpy(thisElementType,"vsource");
strncpy(thisId, "vdc", MAX_NAME_LEN); ;}
    break;

  case 229:

/* Line 1455 of yacc.c  */
#line 1092 "tr2_parse.y"
    {strcpy(thisElementType,"vsource");
strncpy(thisId, "vdc", MAX_NAME_LEN);
;}
    break;

  case 232:

/* Line 1455 of yacc.c  */
#line 1101 "tr2_parse.y"
    {
strcpy(thisElementType,"vsource");
thisParameter = 0;
strncpy(parameterList[thisParameter++].s, "vac",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "f",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "phase",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "delay",
MAX_NAME_LEN);
pCount=thisParameter;
thisParameter=0;
;}
    break;

  case 235:

/* Line 1455 of yacc.c  */
#line 1120 "tr2_parse.y"
    { generic_t gval;
gval.i = SPICE_SOURCE_PULSE;
St_ReplSym(thisSymT_P,"transientType",GEN_TYPE_INT,gval);
strcpy(thisElementType,"vpulse");
thisParameter = 0;
strncpy(parameterList[thisParameter++].s, "v1",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "v2",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "td",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "tr",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "tf",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "pw",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "per",
MAX_NAME_LEN);
pCount=thisParameter;
thisParameter=0;
;}
    break;

  case 237:

/* Line 1455 of yacc.c  */
#line 1144 "tr2_parse.y"
    { generic_t gval;
gval.i = SPICE_SOURCE_EXP;
St_ReplSym(thisSymT_P,"transientType",GEN_TYPE_INT,gval);
strcpy(thisElementType,"vexp");
thisParameter = 0;
strncpy(parameterList[thisParameter++].s, "v1",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "v2",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "trd",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "trc",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "tfd",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "tfc",
MAX_NAME_LEN);
pCount=0;
thisParameter=0;
;}
    break;

  case 239:

/* Line 1455 of yacc.c  */
#line 1166 "tr2_parse.y"
    { generic_t gval;
gval.i = SPICE_SOURCE_SIN;
St_ReplSym(thisSymT_P,"transientType",GEN_TYPE_INT, gval);
strcpy(thisElementType,"vsin");
thisParameter = 0;
strncpy(parameterList[thisParameter++].s, "vo",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "va",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "freq",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "td",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "alpha",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "theta",
MAX_NAME_LEN);
pCount=thisParameter;
thisParameter=0;
;}
    break;

  case 241:

/* Line 1455 of yacc.c  */
#line 1188 "tr2_parse.y"
    { generic_t gval;
gval.i = SPICE_SOURCE_PWL;
St_ReplSym(thisSymT_P,"transientType",GEN_TYPE_INT,gval);
strcpy(thisElementType,"vpwl");
thisParameter = 0;
strncpy(parameterList[thisParameter++].s, "waveform", MAX_NAME_LEN);
pCount=thisParameter;
thisParameter=0;
;}
    break;

  case 243:

/* Line 1455 of yacc.c  */
#line 1199 "tr2_parse.y"
    { generic_t gval;
gval.i = SPICE_SOURCE_SFFM;
St_ReplSym(thisSymT_P,"transientType",GEN_TYPE_INT,gval);
strcpy(thisElementType,"vsfFm");
thisParameter = 0;
strncpy(parameterList[thisParameter++].s, "vo",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "va",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "fcarrier",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "mdi",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "fsignal",
MAX_NAME_LEN);
pCount=thisParameter;
thisParameter=0;
;}
    break;

  case 246:

/* Line 1455 of yacc.c  */
#line 1224 "tr2_parse.y"
    {
strcpy(thisElementType,"isource");
strncpy(thisId, "idc", MAX_NAME_LEN); ;}
    break;

  case 248:

/* Line 1455 of yacc.c  */
#line 1228 "tr2_parse.y"
    {strcpy(thisElementType,"isource");
strncpy(thisId, "idc", MAX_NAME_LEN);
;}
    break;

  case 251:

/* Line 1455 of yacc.c  */
#line 1237 "tr2_parse.y"
    {
strcpy(thisElementType,"isource");
thisParameter = 0;
strncpy(parameterList[thisParameter++].s, "iac",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "f",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "phase",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "delay",
MAX_NAME_LEN);
pCount=thisParameter;
thisParameter=0;
;}
    break;

  case 254:

/* Line 1455 of yacc.c  */
#line 1256 "tr2_parse.y"
    { generic_t gval;
gval.i = SPICE_SOURCE_PULSE;
St_ReplSym(thisSymT_P,"transientType",GEN_TYPE_INT,gval);
strcpy(thisElementType,"ipulse");
thisParameter = 0;
strncpy(parameterList[thisParameter++].s, "v1",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "v2",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "td",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "tr",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "tf",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "pw",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "per",
MAX_NAME_LEN);
pCount=thisParameter;
thisParameter=0;
;}
    break;

  case 256:

/* Line 1455 of yacc.c  */
#line 1280 "tr2_parse.y"
    { generic_t gval;
gval.i = SPICE_SOURCE_EXP;
St_ReplSym(thisSymT_P,"transientType",GEN_TYPE_INT,gval);
strcpy(thisElementType,"iexp");
thisParameter = 0;
strncpy(parameterList[thisParameter++].s, "v1",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "v2",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "trd",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "trc",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "tfd",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "tfc",
MAX_NAME_LEN);
pCount=0;
thisParameter=0;
;}
    break;

  case 258:

/* Line 1455 of yacc.c  */
#line 1302 "tr2_parse.y"
    { generic_t gval;
gval.i = SPICE_SOURCE_SIN;
St_ReplSym(thisSymT_P,"transientType",GEN_TYPE_INT, gval);
strcpy(thisElementType,"isin");
thisParameter = 0;
strncpy(parameterList[thisParameter++].s, "io",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "ia",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "freq",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "td",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "alpha",
MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "theta",
MAX_NAME_LEN);
pCount=thisParameter;
thisParameter=0;
;}
    break;

  case 260:

/* Line 1455 of yacc.c  */
#line 1324 "tr2_parse.y"
    { generic_t gval;
gval.i = SPICE_SOURCE_PWL;
St_ReplSym(thisSymT_P,"transientType",GEN_TYPE_INT,gval);
strcpy(thisElementType,"ipwl");
thisParameter = 0;
strncpy(parameterList[thisParameter++].s, "waveform", MAX_NAME_LEN);
pCount=thisParameter;
thisParameter=0;
;}
    break;

  case 262:

/* Line 1455 of yacc.c  */
#line 1335 "tr2_parse.y"
    { generic_t gval;
gval.i = SPICE_SOURCE_SFFM;
St_ReplSym(thisSymT_P,"transientType",GEN_TYPE_INT,gval);
strcpy(thisElementType,"isfFm");
thisParameter = 0;
strncpy(parameterList[thisParameter++].s, "io", MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "ia", MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "fcarrier", MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "mdi", MAX_NAME_LEN);
strncpy(parameterList[thisParameter++].s, "fsignal", MAX_NAME_LEN);
pCount=thisParameter;
thisParameter=0;
;}
    break;

  case 266:

/* Line 1455 of yacc.c  */
#line 1379 "tr2_parse.y"
    { initElement( (yyvsp[(1) - (1)].id), (yyvsp[(1) - (1)].id));
;}
    break;

  case 267:

/* Line 1455 of yacc.c  */
#line 1382 "tr2_parse.y"
    { int length;
length = strlen(thisElementName);
thisElementName[length] = ':';
thisElementName[length+1] = 0;
;}
    break;

  case 268:

/* Line 1455 of yacc.c  */
#line 1388 "tr2_parse.y"
    { int length, i, length1;
length = strlen(thisElementName);
length1 = strlen(lastText);
for(i = 0; i < length1; i++)
{
thisElementName[length+i] = lastText[i];
}
thisElementName[length+length1] = 0;
thisTermCount = 0;
thisModelName[0] = 0;
;}
    break;

  case 269:

/* Line 1455 of yacc.c  */
#line 1401 "tr2_parse.y"
    { closeElement(); ;}
    break;

  case 298:

/* Line 1455 of yacc.c  */
#line 1439 "tr2_parse.y"
    {
gr_Id_t tid;
char parent_plus_tok[MAX_NAME_LEN+2];
strncpy(parent_plus_tok,lastText, MAX_NAME_LEN);
/* Use the old way to add terminals mainly to avoid changing the parser. */
tid = getTermNamed(parent_plus_tok);
if (!tid.val) {
tid = newTerm(parent_plus_tok);
}
thisTermList[thisTermCount++] = tid;
;}
    break;

  case 300:

/* Line 1455 of yacc.c  */
#line 1454 "tr2_parse.y"
    {  generic_t gval ;
globalGval.s = lastText = (yyvsp[(1) - (1)].id);
strncpy(thisModelName, lastText, MAX_NAME_LEN);
gval.s = (char *) malloc(strlen(thisModelName)+1);
strcpy(gval.s,thisModelName);
St_DefSym(thisSymT_P,"model",GEN_TYPE_STRING,gval);
St_MarkSym(thisSymT_P,"model");
;}
    break;

  case 301:

/* Line 1455 of yacc.c  */
#line 1465 "tr2_parse.y"
    { generic_t gval;
globalGval.s = lastText = (yyvsp[(1) - (1)].id);
strncpy(thisModelName, lastText, MAX_NAME_LEN);
gval.s = (char *) malloc(strlen(thisModelName)+1);
strcpy(gval.s,thisModelName);
St_DefSym(thisSymT_P,"model",GEN_TYPE_STRING,gval);
St_MarkSym(thisSymT_P,"model");
;}
    break;

  case 302:

/* Line 1455 of yacc.c  */
#line 1476 "tr2_parse.y"
    {
strncpy(thisSubCkt,"\0",MAX_NAME_LEN);
;}
    break;

  case 303:

/* Line 1455 of yacc.c  */
#line 1480 "tr2_parse.y"
    {
strncpy(thisSubCkt,"\0",MAX_NAME_LEN);
;}
    break;

  case 306:

/* Line 1455 of yacc.c  */
#line 1507 "tr2_parse.y"
    { strncpy(thisId, (yyvsp[(1) - (1)].id), MAX_NAME_LEN);
thisId[MAX_NAME_LEN] = 0; ;}
    break;

  case 308:

/* Line 1455 of yacc.c  */
#line 1511 "tr2_parse.y"
    { strncpy(thisId, (yyvsp[(1) - (1)].id), MAX_NAME_LEN);
thisId[MAX_NAME_LEN] = 0;
;}
    break;

  case 310:

/* Line 1455 of yacc.c  */
#line 1516 "tr2_parse.y"
    { strncpy(thisId, (yyvsp[(1) - (1)].id), MAX_NAME_LEN);
thisId[MAX_NAME_LEN] = 0;
;}
    break;

  case 312:

/* Line 1455 of yacc.c  */
#line 1521 "tr2_parse.y"
    { strncpy(thisId, (yyvsp[(1) - (1)].id), MAX_NAME_LEN);
thisId[MAX_NAME_LEN] = 0; ;}
    break;

  case 314:

/* Line 1455 of yacc.c  */
#line 1525 "tr2_parse.y"
    { generic_t gval;
gval.i = 1;
strncpy(thisId, (yyvsp[(1) - (1)].id), MAX_NAME_LEN);
thisId[MAX_NAME_LEN+1] = 0;
St_ReplSym(thisSymT_P, thisId, GEN_TYPE_INT, gval); ;}
    break;

  case 315:

/* Line 1455 of yacc.c  */
#line 1531 "tr2_parse.y"
    { generic_t gval;
gval.i = 1;
spiceTable.echo = 0;
St_ReplSym(thisSymT_P, "noecho", GEN_TYPE_INT, gval); ;}
    break;

  case 320:

/* Line 1455 of yacc.c  */
#line 1550 "tr2_parse.y"
    { if(pCount|| (thisParameter<pCount))
strncpy(thisId, parameterList[thisParameter++].s,
MAX_NAME_LEN);
else
ParseError("Unrecognized entry");
;}
    break;

  case 326:

/* Line 1455 of yacc.c  */
#line 1573 "tr2_parse.y"
    {strncpy(thisId,"area", MAX_NAME_LEN); ;}
    break;

  case 330:

/* Line 1455 of yacc.c  */
#line 1579 "tr2_parse.y"
    {strncpy(thisId,"area", MAX_NAME_LEN); ;}
    break;

  case 332:

/* Line 1455 of yacc.c  */
#line 1584 "tr2_parse.y"
    {strncpy(thisId,"area", MAX_NAME_LEN); ;}
    break;

  case 336:

/* Line 1455 of yacc.c  */
#line 1593 "tr2_parse.y"
    { strncpy(thisId, (yyvsp[(1) - (1)].id), MAX_NAME_LEN);
thisId[MAX_NAME_LEN+1] = 0; ;}
    break;

  case 344:

/* Line 1455 of yacc.c  */
#line 1609 "tr2_parse.y"
    { generic_t gval;
/* Add expression to list, evaluate it, and set the current of the symbol. */
gval.d = v_addExpression(((yyvsp[(1) - (1)].id)), usageVal, usageType, thisId);
St_ReplSym(thisSymT_P,thisId,GEN_TYPE_DOUBLE,gval);
;}
    break;

  case 345:

/* Line 1455 of yacc.c  */
#line 1617 "tr2_parse.y"
    { generic_t gval; char *s;
switch(tokType)
{
case INT_LIT:
case BOOL_LIT:
gval = globalGval;
St_ReplSym(thisSymT_P,thisId,GEN_TYPE_INT,gval);

break;
case FLOAT_LIT:
gval = globalGval;
St_ReplSym(thisSymT_P,thisId,GEN_TYPE_DOUBLE,gval);
break;
case STRING_LIT:
{
int length;
length = strlen(lastText);
s = (char *) malloc(length + 1);
strcpy(s, lastText);
gval.s = s;
St_ReplSym(thisSymT_P,thisId,GEN_TYPE_STRING,gval);

break;
}
case VARIABLE:
strncpy(thisVariableName,globalGval.s,MAX_NAME_LEN);
if((gval.v = (VOIDPTR) LookupSym(capOptionsT_P,
thisVariableName))== ST_SYM_FOUND)
ParseError("Variable Undefined.");
if(thisSymT_P == capOptionsT_P)
{
AddVariableUsage(thisId, thisVariableName);
St_GetSymAsDouble(capOptionsT_P,
thisVariableName, &(gval.d));
St_ReplSym(thisSymT_P, thisId,
GEN_TYPE_DOUBLE, gval);
}
else if(usageType == USAGE_ID_SYMBOL_TABLE)
{
St_GetSymAsDouble(capOptionsT_P,
thisVariableName, &(gval.d));
St_ReplSym(thisSymT_P, thisId,
GEN_TYPE_DOUBLE, gval);
AddSymbolTableUsage(thisVariableName,
usageTableName, thisId);
}
else if(usageType == USAGE_ID_ANALYSIS_TYPE)
{
St_GetSymAsDouble(capOptionsT_P,
thisVariableName, &(gval.d));
St_ReplSym(thisSymT_P, thisId,
GEN_TYPE_DOUBLE, gval);
AddAnalysisUsage(thisVariableName,
usageTableName, thisId);
}
else
St_ReplSym(thisSymT_P, thisId,
GEN_TYPE_VARIABLE_USAGE, gval);
break;
default:
ParseError("Syntax Error.");
}
;}
    break;

  case 346:

/* Line 1455 of yacc.c  */
#line 1684 "tr2_parse.y"
    { sweepInitial_temp = globalGval.d; ;}
    break;

  case 347:

/* Line 1455 of yacc.c  */
#line 1686 "tr2_parse.y"
    { sweepFinal_temp = globalGval.d; ;}
    break;

  case 348:

/* Line 1455 of yacc.c  */
#line 1688 "tr2_parse.y"
    { sweepStep_temp = globalGval.d; ;}
    break;

  case 349:

/* Line 1455 of yacc.c  */
#line 1690 "tr2_parse.y"
    { v_addSweep(sweepInitial_temp, sweepFinal_temp,
sweepStep_temp, usageVal, usageType, thisId);
globalGval.d = sweepInitial_temp;
St_ReplSym(thisSymT_P, thisId, GEN_TYPE_DOUBLE,
globalGval);
;}
    break;

  case 350:

/* Line 1455 of yacc.c  */
#line 1701 "tr2_parse.y"
    { generic_t gval;
switch(tokType)
{
case INT_LIT:
case BOOL_LIT:
globalGval.d = (double) (yyvsp[(1) - (1)].ival);
/* Before was:
Coerce(GEN_TYPE_INT,GEN_TYPE_DOUBLE,&globalGval);
*/
break;
case FLOAT_LIT:
globalGval.d = (yyvsp[(1) - (1)].dval);
break;
case VARIABLE:
strncpy(thisVariableName,(yyvsp[(1) - (1)].id),MAX_NAME_LEN);
if((gval.v = (VOIDPTR) LookupSym(capOptionsT_P,
thisVariableName))== ST_SYM_FOUND)
ParseError("Variable Undefined.");
else
St_ReplSym(thisSymT_P, sweepId,
GEN_TYPE_VARIABLE_USAGE, gval);
break;
default:
ParseError("Syntax Error.");
}
;}
    break;

  case 351:

/* Line 1455 of yacc.c  */
#line 1729 "tr2_parse.y"
    {
double tmp;
int i;
generic_t gval;
switch(tokType)
{
case INT_LIT:
case BOOL_LIT:
i = (yyvsp[(1) - (1)].ival);
tmp = (double) i;
globalGval.d = tmp;
globalType = GEN_TYPE_DOUBLE;
break;
case FLOAT_LIT:
globalGval.d = (yyvsp[(1) - (1)].dval);
break;
case VARIABLE: /* Note variable usage not recorded */
strncpy(thisVariableName,(yyvsp[(1) - (1)].id),MAX_NAME_LEN);
if((gval.v = (VOIDPTR) LookupSym(capOptionsT_P,
thisVariableName))== ST_SYM_FOUND)
ParseError("Variable Undefined.");
St_GetSymAsDouble(capOptionsT_P, thisVariableName,
&(globalGval.d));
break;
}
;}
    break;

  case 352:

/* Line 1455 of yacc.c  */
#line 1758 "tr2_parse.y"
    {
noVectors = 0;
/* 			  printf("A");  */
;}
    break;

  case 353:

/* Line 1455 of yacc.c  */
#line 1763 "tr2_parse.y"
    { int i, type;
generic_t gval;
/* 			  printf("B"); */
gval.dvv.dv_P = (genericDoubleV_Pt) malloc(noVectors
* sizeof(genericDoubleV_t));
gval.dvv.size = noVectors;
for(i = 0; i < noVectors; i++)
gval.dvv.dv_P[i] = doubleVector_P[i];
type = GEN_TYPE_DOUBLE_VECTOR_OF_VECTORS;
St_ReplSym(thisSymT_P, thisId, type, gval);
noVectors = 0;
;}
    break;

  case 356:

/* Line 1455 of yacc.c  */
#line 1783 "tr2_parse.y"
    { int type = GEN_TYPE_DOUBLE_VECTOR;
St_ReplSym(thisSymT_P, thisId, type, globalGval);
noVectorElements = 0;
;}
    break;

  case 357:

/* Line 1455 of yacc.c  */
#line 1790 "tr2_parse.y"
    {
doubleVector_P[noVectors++] = globalGval.dv;
/* 			  printf("D"); */
noVectorElements = 0;
;}
    break;

  case 358:

/* Line 1455 of yacc.c  */
#line 1798 "tr2_parse.y"
    { noVectorElements = 0; ;}
    break;

  case 359:

/* Line 1455 of yacc.c  */
#line 1800 "tr2_parse.y"
    { int i;
globalGval.dv.v = (double *) malloc(noVectorElements
* sizeof(double));
globalGval.dv.size = noVectorElements;
for(i = 0; i < noVectorElements; i++)
globalGval.dv.v[i] = doubleVector[i];
;}
    break;

  case 362:

/* Line 1455 of yacc.c  */
#line 1818 "tr2_parse.y"
    { doubleVector[noVectorElements++] = globalGval.d; ;}
    break;

  case 363:

/* Line 1455 of yacc.c  */
#line 1821 "tr2_parse.y"
    {
if(noVectorElements && vectorType != GEN_TYPE_STRING)
ParseError("Vector of mixed type");
else
{
char *tmps;
int length;
vectorType = GEN_TYPE_STRING;
length = strlen((yyvsp[(1) - (1)].id));
stringVector_P[noVectorElements++] = tmps =
(char *) malloc((length+1) * sizeof(char));
strcpy(tmps,(yyvsp[(1) - (1)].id));
tmps[length] = 0;
}
;}
    break;

  case 366:

/* Line 1455 of yacc.c  */
#line 1851 "tr2_parse.y"
    { number_poly_coeffs = 0;
listType = GR_ID_TERM_TYPE;
noElementsInList = 0;
polydimension = (yyvsp[(3) - (4)].ival);
/* printf("polydimension = %d\n", polydimension); */
if(polydimension > (GR_MAX_CONN /2))
ParseError("Too many Dimensions.\n");
number_poly_coeffs = -2 * polydimension; ;}
    break;

  case 370:

/* Line 1455 of yacc.c  */
#line 1869 "tr2_parse.y"
    {
if (number_poly_coeffs >= 0)
{
/* So we must be dealing with polynomial
* coefficients */
if(number_poly_coeffs > ST_MAX_VECTOR_LENGTH)
{
ParseError("Too many polynomial coefficients.\n");
break;
}
switch(tokType) {
case INT_LIT:
case BOOL_LIT:
poly_coeff[number_poly_coeffs++]
= (double) (yyvsp[(1) - (1)].ival);
break;
case FLOAT_LIT:
poly_coeff[number_poly_coeffs++]
= (yyvsp[(1) - (1)].dval);
break;
case STRING_LIT:
ParseError("Cannot handle strings as polynomial coefficient \n");
break;
}
}
else
{
/* So we must be dealing with terminals */
switch(tokType)
{
case INT_LIT:
case BOOL_LIT:
case STRING_LIT:
{ gr_Id_t tid;
tid = getTermNamed(lastText);
if (!tid.val) {
tid = newTerm(lastText);
}
polyList[noElementsInList++] = tid;
number_poly_coeffs++;
}
break;
default:
ParseError("Error in reading polynomial");
}
}
;}
    break;

  case 371:

/* Line 1455 of yacc.c  */
#line 1925 "tr2_parse.y"
    { number_poly_coeffs = 0;
listType = GR_ID_NODE_TYPE;
noElementsInList = 0;
polydimension = (yyvsp[(2) - (2)].ival);
/* printf("polydimension = %d\n", polydimension); */
if(polydimension > (GR_MAX_CONN /2))
ParseError("Too many Dimensions.\n");
number_poly_coeffs = polydimension; ;}
    break;

  case 375:

/* Line 1455 of yacc.c  */
#line 1942 "tr2_parse.y"
    {
if (number_poly_coeffs >= 0)
{
/* So we must be dealing with polynomial
* coefficients */
if(number_poly_coeffs > ST_MAX_VECTOR_LENGTH)
{
ParseError("Too many polynomial coefficients.\n");
break;
}
switch(tokType) {
case INT_LIT:
case BOOL_LIT:
poly_coeff[number_poly_coeffs++]
= (double) (yyvsp[(1) - (1)].ival);
break;
case FLOAT_LIT:
poly_coeff[number_poly_coeffs++]
= (yyvsp[(1) - (1)].dval);
break;
case STRING_LIT:
ParseError( "Cannot handle strings as polynomial coefficient \n");
break;
}
}
else
{
/* So we must be dealing with nodes */
/* It only makes sense if we are talking about
* two terminal nodes.  We cannot check this at
* this stage. Perhaps checking will be done
* someday. */
switch(tokType)
{
case INT_LIT:
case BOOL_LIT:
case STRING_LIT:
{ ErrMsg("List of nodes not supported yet.");
maimed = TRUE;
yyerrok;
}
/* 			        { gr_Id_t eid; */
/* 			          eid = getElemNamed(lastText); */
/* 				  if (!eid.val) { */
/* 				    eid = newElem(lastText); */
/* 				  } */
/* 			          polyList[noElementsInList++] = eid; */
/* 			          number_poly_coeffs++; */
/* 			          break; */
/* 				} */
}
}
;}
    break;



/* Line 1455 of yacc.c  */
#line 4598 "tr2_parse.tab.c"
      default: break;
    }
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;

  /* Now `shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */

  yyn = yyr1[yyn];

  yystate = yypgoto[yyn - YYNTOKENS] + *yyssp;
  if (0 <= yystate && yystate <= YYLAST && yycheck[yystate] == *yyssp)
    yystate = yytable[yystate];
  else
    yystate = yydefgoto[yyn - YYNTOKENS];

  goto yynewstate;


/*------------------------------------.
| yyerrlab -- here on detecting error |
`------------------------------------*/
yyerrlab:
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
      {
	YYSIZE_T yysize = yysyntax_error (0, yystate, yychar);
	if (yymsg_alloc < yysize && yymsg_alloc < YYSTACK_ALLOC_MAXIMUM)
	  {
	    YYSIZE_T yyalloc = 2 * yysize;
	    if (! (yysize <= yyalloc && yyalloc <= YYSTACK_ALLOC_MAXIMUM))
	      yyalloc = YYSTACK_ALLOC_MAXIMUM;
	    if (yymsg != yymsgbuf)
	      YYSTACK_FREE (yymsg);
	    yymsg = (char *) YYSTACK_ALLOC (yyalloc);
	    if (yymsg)
	      yymsg_alloc = yyalloc;
	    else
	      {
		yymsg = yymsgbuf;
		yymsg_alloc = sizeof yymsgbuf;
	      }
	  }

	if (0 < yysize && yysize <= yymsg_alloc)
	  {
	    (void) yysyntax_error (yymsg, yystate, yychar);
	    yyerror (yymsg);
	  }
	else
	  {
	    yyerror (YY_("syntax error"));
	    if (yysize != 0)
	      goto yyexhaustedlab;
	  }
      }
#endif
    }



  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
	 error, discard it.  */

      if (yychar <= YYEOF)
	{
	  /* Return failure if at end of input.  */
	  if (yychar == YYEOF)
	    YYABORT;
	}
      else
	{
	  yydestruct ("Error: discarding",
		      yytoken, &yylval);
	  yychar = YYEMPTY;
	}
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:

  /* Pacify compilers like GCC when the user code never invokes
     YYERROR and the label yyerrorlab therefore never appears in user
     code.  */
  if (/*CONSTCOND*/ 0)
     goto yyerrorlab;

  /* Do not reclaim the symbols of the rule which action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;	/* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (yyn != YYPACT_NINF)
	{
	  yyn += YYTERROR;
	  if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
	    {
	      yyn = yytable[yyn];
	      if (0 < yyn)
		break;
	    }
	}

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
	YYABORT;


      yydestruct ("Error: popping",
		  yystos[yystate], yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  *++yyvsp = yylval;


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;

/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;

#if !defined(yyoverflow) || YYERROR_VERBOSE
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif

yyreturn:
  if (yychar != YYEMPTY)
     yydestruct ("Cleanup: discarding lookahead",
		 yytoken, &yylval);
  /* Do not reclaim the symbols of the rule which action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
		  yystos[*yyssp], yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  /* Make sure YYID is used.  */
  return YYID (yyresult);
}



/* Line 1675 of yacc.c  */
#line 1997 "tr2_parse.y"




