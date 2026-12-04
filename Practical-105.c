//Add Two Distances (Feet and Inches) Using Structures
#include <stdio.h>  
struct Distance {    
int feet;     
float inch; };  
int main() {   
struct Distance d1 = {5, 9.5};    
struct Distance d2 = {4, 6.8};     
struct Distance sum;     
sum.feet = d1.feet + d2.feet;   
sum.inch = d1.inch + d2.inch;     
   while (sum.inch >= 12.0) {    
     sum.inch -= 12.0;        
     sum.feet++;    
   }     
  printf("Distance 1 : %d'-%.1f\"\n", d1.feet, d1.inch);    
  printf("Distance 2 : %d'-%.1f\"\n", d2.feet, d2.inch);   
  printf("Total Sum  : %d'-%.1f\"\n", sum.feet, sum.inch);     
  return 0;
}
