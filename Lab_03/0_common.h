#include <stdio.h>
#include <malloc.h>
#include <string.h>
#include <ctype.h>

typedef unsigned char          uint8_t;
typedef unsigned short int     uint16_t;
typedef unsigned int           uint32_t;
typedef unsigned long long int uint64_t;

typedef char                   int8_t;
typedef short int              int16_t;
typedef int                    int32_t;
typedef long long int          int64_t;

typedef float                  float32_t;
typedef double                 float64_t;
typedef long double            float80_t;

/*------------------ Integer Formats ------------------*/
/*
%d   → signed integer (int)
%u   → unsigned integer (unsigned int)
%hd  → signed short integer (short int)
%hu  → unsigned short integer (unsigned short int)
%hhu  → unsigned char integer (unsigned char)
%ld  → signed long integer (long int)
%lu  → unsigned long integer (unsigned long int)
%lld → signed long long integer (long long int)
%llu → unsigned long long integer (unsigned long long int)
*/

/*------------------ Character & String ------------------*/
/*
%c   → single character (char)
%s   → string of characters (char*)
*/

/*------------------ Floating-Point Formats ------------------*/
/*
%f   → float / double (fixed-point)
%lf  → double (for scanf only)
%e   → scientific notation (lowercase e)
%E   → scientific notation (uppercase E)
%g   → auto choose between %f or %e (compact)
%G   → auto choose between %f or %E (compact)
%Lf  → long double
*/

/*------------------ Hexadecimal, Octal & Pointer ------------------*/
/*
%x   → unsigned int (hexadecimal, lowercase)
%X   → unsigned int (hexadecimal, uppercase)
%o   → unsigned int (octal)
%p   → pointer address (void*)
*/

/*------------------ Special Escape Sequences ------------------*/
/*
\n   → newline
\t   → tab
\\   → backslash
%%   → percent sign
*/
