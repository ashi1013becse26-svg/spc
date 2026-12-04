//Store Information of Five Employees
#include <stdio.h>  
struct Employee {   
int id;     char name[40];     
     int scores[3]; 
 }
int main() {    
   struct Employee emp[5] = {      
  {1, "Amit",  {85, 90, 88}}, 
  {2, "Neha",  {92, 95, 91}},    
  {3, "Raj",   {78, 82, 80}},       
  {4, "Simran",{88, 84, 89}},       
  {5, "Karan", {90, 87, 93}}    };     
  printf("--- Employee Details ---\n");     
  for (int i = 0; i < 5; i++) {        
    printf("ID: %d | Name: %-8s | Quarterly Scores: %d, %d, %d\n",               
      emp[i].id, emp[i].name,              
      emp[i].scores[0], emp[i].scores[1], emp[i].scores[2]);    
  }     
  return 0;
}
