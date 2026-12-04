//Ternary Operator and Type Casting
#include <stdio.h>  
int main() {   
int x = 25, y = 42, z = 19;  
int max;     
   max = (x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z);
printf("Maximum of %d, %d, and %d is: %d\n\n", x, y, z, max);     
int num1 = 7, num2 = 2;  
float div_result = (float)num1 / num2; 
char ch = 'A';    
int ascii_val = (int)ch;   
   printf("Explicit Type Casting (int to float): %d / %d = %.2f\n", num1, num2, div_result);
  printf("Explicit Type Casting (char to int) : ASCII of '%c' = %d\n", ch, ascii_val);   
  printf("Explicit Type Casting (float to int): (int)%.2f = %d\n", div_result, (int)div_result);    
  return 0;
}
