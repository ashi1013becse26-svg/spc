//Transpose of a Matrix Using 2D Array
#include <stdio.h>  
int main() {     
  int rows = 2, cols = 3;     
  int matrix[2][3] = {{10, 20, 30}, {40, 50, 60}};    
  int transpose[3][2];      
  for (int i = 0; i < rows; i++) {       
    for (int j = 0; j < cols; j++) {            
      transpose[j][i] = matrix[i][j];     
    }   
  }     
  printf("Transpose Matrix (3x2):\n");     
  for (int i = 0; i < cols; i++) {       
    for (int j = 0; j < rows; j++) {            
      printf("%4d", transpose[i][j]);      
    }       
    printf("\n");    
  }   
  return 0;
}
