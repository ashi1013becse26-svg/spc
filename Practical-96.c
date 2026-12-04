//First 10 Fibonacci Numbers, Sum of Even Numbers, and Jump Statements (break, continue, goto)
#include <stdio.h>
int main() {    
   int a = 0, b = 1, next;     
printf("(a) First 10 Fibonacci numbers: ");     
for (int i = 1; i <= 10; i++) {         
  printf("%d ", a);         
  next = a + b;        
  a = b;        
  b = next;    
}    
printf("\n");      
int N = 20, sum_even = 0;    
for (int i = 2; i <= N; i += 2) {   
  sum_even += i;     }   
printf("(b) Sum of even numbers up to %d = %d\n", N, sum_even);    
  printf("(c) Loop with continue (skip 3) and break (stop at 7): ");   
for (int i = 1; i <= 10; i++) {        
if (i == 3) continue; 
if (i == 7) break;  
  printf("%d ", i);    
}  
  printf("\n");   
  goto jump_label;     
  printf("This line will be skipped.\n");  
  jump_label:     
  printf("Executed goto statement successfully!\n");     
  return 0; 
}
