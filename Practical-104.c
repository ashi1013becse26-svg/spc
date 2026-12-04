//Structure for Student Details Using Array of Structures
#include <stdio.h>  
struct Student {    
int rollNo;     
char name[50];    
float marks; };  int main() {     
  struct Student students[3] = {        
  {101, "Ash", 95.5},       
  {102, "Rohan", 88.0},        
  {103, "Priya", 91.2}     };     
  printf("--- Student Records ---\n");     
  for (int i = 0; i < 3; i++) {       
    printf("Roll No: %d | Name: %-10s | Marks: %.2f\n", students[i].rollNo, students[i].name, students[i].marks);     
  }      
  return 0; 
}
