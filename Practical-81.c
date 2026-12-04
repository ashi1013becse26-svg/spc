//Macros and Preprocessor Directives (#define)
#include <stdio.h>  
#define PI 3.14159 
#define AREA_OF_CIRCLE(r) (PI * (r) * (r))
int main() {   
float radius = 5.0;         
   printf("Value of PI: %.5f\n", PI);   
  printf("Area of circle with radius %.2f = %.2f\n", radius, AREA_OF_CIRCLE(radius));       
  return 0; 
}
