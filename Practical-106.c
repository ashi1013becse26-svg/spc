//Add Two Complex Numbers Using Structures
#include <stdio.h>
struct Complex {    
float real;   
float imag; };
struct Complex addComplex(struct Complex c1, struct Complex c2) {    
  struct Complex result;  
  result.real = c1.real + c2.real;    
  result.imag = c1.imag + c2.imag;   
  return result; }  int main() {    
  struct Complex n1 = {3.5, 4.5};     
  struct Complex n2 = {2.5, 1.5};  
  struct Complex sum = addComplex(n1, n2);     
  printf("First Complex Number  : %.1f + %.1fi\n", n1.real, n1.imag);    
  printf("Second Complex Number : %.1f + %.1fi\n", n2.real, n2.imag);     
  printf("Sum of Complex Numbers: %.1f + %.1fi\n", sum.real, sum.imag);    
  return 0; 
}
