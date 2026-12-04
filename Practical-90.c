//Check Armstrong Number Using for Loop
#include <stdio.h> 
#include <math.h>  
int main() {    
int num, temp, remainder, digits = 0;     
int sum = 0;     
printf("Enter an integer: ");     
scanf("%d", &num);      
  for (temp = num; temp != 0; temp /= 10) {   
    digits++;     
  }      
  for (temp = num; temp != 0; temp /= 10) {      
    remainder = temp % 10;       
    sum += (int)round(pow(remainder, digits));     }     
  if (sum == num)  printf("%d is an Armstrong number.\n", num);   
  else   printf("%d is NOT an Armstrong number.\n", num);   
  return 0;
}
