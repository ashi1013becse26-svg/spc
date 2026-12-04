//1D Array for Student Marks Analysis and 2D Array for Matrix Addition
#include <stdio.h>
int main() {    
int marks[5] = {78, 92, 65, 88, 72};     
int total = 0, highest = marks[0], lowest = marks[0];      
for (int i = 0; i < 5; i++) {         
  total += marks[i];        
  if (marks[i] > highest) highest = marks[i];       
  if (marks[i] < lowest) lowest = marks[i];     }    
printf("--- 1D Array: Student Marks ---\n");     
printf("Total Marks   : %d\n", total);   
printf("Average Marks : %.2f\n", total / 5.0);    
printf("Highest Marks : %d\n", highest);    
printf("Lowest Marks  : %d\n\n", lowest);      
  int A[2][2] = {{1, 2}, {3, 4}};     
  int B[2][2] = {{5, 6}, {7, 8}};    
  int sum[2][2];     
  printf("--- 2D Array: Matrix Addition ---\n");    
  for (int i = 0; i < 2; i++) {      
    for (int j = 0; j < 2; j++) {           
      sum[i][j] = A[i][j] + B[i][j];           
      printf("%4d", sum[i][j]);       
    }        
    printf("\n");   
  }    
  return 0; 
}
