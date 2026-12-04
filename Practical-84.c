//Lecture 11–12: Data Types, Type Modifiers, and sizeof() Operator
#include <stdio.h>  
int main() {   
  short int s = 10;  
  int i = 250;  
  long int l = 100000L;   
  unsigned int u = 500U;     
  float f = 12.5f;     
  double d = 123.456789;     
  char c = 'C';    
  printf("Size of short int    : %zu bytes\n", sizeof(s));   
  printf("Size of int          : %zu bytes\n", sizeof(i));   
  printf("Size of long int     : %zu bytes\n", sizeof(l));   
  printf("Size of unsigned int : %zu bytes\n", sizeof(u));    
  printf("Size of float        : %zu bytes\n", sizeof(f));  
  printf("Size of double       : %zu bytes\n", sizeof(d));   
  printf("Size of char         : %zu bytes\n\n", sizeof(c));   
  printf("Sample Arithmetic: %d + %hd = %d\n", i, s, i + s);    
  printf("Float + Double   : %.6lf\n", f + d);   
  return 0; }
