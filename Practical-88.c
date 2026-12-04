//Grade Calculation Using if-else Ladder and switch-case
#include <stdio.h>  
int main() {     
  int marks;     
  char grade;      
  printf("Enter marks (0-100): ");     
  scanf("%d", &marks);      
  if (marks >= 90)         
    grade = 'A';   
  else if (marks >= 75)        
    grade = 'B';    
  else if (marks >= 60)        
    grade = 'C';    
  else if (marks >= 40)       
    grade = 'D';     
  else     grade = 'F';     
  printf("Assigned Grade: %c\n", grade);     
  switch (grade) {     
    case 'A':   printf("Remark: Excellent Performance!\n");        
      break;         
    case 'B':   printf("Remark: Very Good!\n");          
      break;        
    case 'C':            
      printf("Remark: Good, can improve.\n");            
      break;         
    case 'D':             
      printf("Remark: Pass.\n");           
      break;        
    case 'F':             
      printf("Remark: Fail. Needs hard work.\n");            
      break;        
    default:            
      printf("Invalid Grade.\n");     }      
  return 0; 
}
