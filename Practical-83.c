//Variables, Constants, Naming Conventions, and Scope
#include <stdio.h>  
int global_counter = 100; 
  int main() {    
int student_id = 1013;  
   float student_gpa = 9.25f;   
    char section_grade = 'A';  
   const int MAX_MARKS = 100;    
      printf("Global Counter : %d\n", global_counter);   
printf("Student ID     : %d\n", student_id);    
printf("Student GPA    : %.2f\n", student_gpa);    
printf("Section Grade  : %c\n", section_grade);   
printf("Max Marks      : %d\n", MAX_MARKS);      
    int student_id = 2026;       
    printf("Inner Block Student ID: %d\n", student_id);     
    printf("Outer Block Student ID: %d\n", student_id);   
    return 0; }
