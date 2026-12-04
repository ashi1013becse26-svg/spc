//Menu-Driven Program for Built-In String Functions
#include <stdio.h>
#include <string.h>
void reverseString(char str[]) {     
  int len = (int)strlen(str);    
  for (int i = 0; i < len / 2; i++) {       
    char temp = str[i];        
    str[i] = str[len - 1 - i];      
    str[len - 1 - i] = temp;    
  }
}
int main() {
  char s1[100] = "Chitkara";    
  char s2[100] = "University";    
  char temp[100];     
  int choice;     
  printf("Menu:\n");   
  printf("1. strlen (Length of String)\n");   
  printf("2. strcpy (Copy String)\n");    
  printf("3. strcat (Concatenate Strings)\n");     
  printf("4. strcmp (Compare Strings)\n");    
  printf("5. strrev (Reverse String)\n");    
  printf("Enter your choice (1-5): ");    
  scanf("%d", &choice);      
  switch (choice) {        
    case 1:            
      printf("Length of '%s' = %zu\n", s1, strlen(s1));    
      break;        
    case 2:   strcpy(temp, s1);      
      printf("Copied string into temp: %s\n", temp);           
      break;        
    case 3:           
      strcpy(temp, s1);         
      strcat(temp, " ");           
      strcat(temp, s2);   
      printf("Concatenated string: %s\n", temp);     
      break;   
    case 4:    if (strcmp(s1, s2) == 0)   printf("Strings are equal.\n");     
    else    printf("Strings '%s' and '%s' are not equal.\n", s1, s2);       
      break;       
    case 5:     
      strcpy(temp, s1);     
      reverseString(temp);       
      printf("Reversed string of '%s' is '%s'\n", s1, temp);     
      break;       
    default:          
      printf("Invalid choice!\n");  
  }      
  return 0; 
}
