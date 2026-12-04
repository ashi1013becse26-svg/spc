//Multiply Two Matrices Using Multi-Dimensional Arrays
#include <stdio.h>  
int main() {     
int A[2][3] = {{1, 2, 3}, {4, 5, 6}};  
int B[3][2] = {{7, 8}, {9, 1}, {2, 3}};    
int C[2][2] = {0};      
for (int i = 0; i < 2; i++) {        
for (int j = 0; j < 2; j++) {             
C[i][j] = 0;            
for (int k = 0; k < 3; k++) {               
C[i][j] += A[i][k] * B[k][j];           
}       
}    
}    
printf("Product Matrix (2x2):\n");   
  for (int i = 0; i < 2; i++) {       
  for (int j = 0; j < 2; j++) {            
  printf("%4d", C[i][j]);       
}        
  printf("\n");    
}    
  return 0; 
}
