//Count Digits and Reverse a Number
#include <stdio.h>  
int main() {     
  int num, temp, reverse = 0, count = 0;     
  printf("Enter an integer: ");    
  scanf("%d", &num);  
  temp = num;     
  if (temp == 0) {  count = 1; }
  else {    while (temp != 0) {     
    int digit = temp % 10;            
    reverse = reverse * 10 + digit;          
    temp /= 10;           
    count++;       
  }    
       }      
  printf("Number of digits in %d = %d\n", num, count);     
  printf("Reverse of %d = %d\n", num, reverse);    
  return 0;
}
