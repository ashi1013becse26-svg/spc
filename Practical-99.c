//Storage Classes (auto, static, register, and extern)
#include <stdio.h>  
int shared_extern_var = 500; 
  void counterFunction() {     
auto int auto_var = 1;       
static int static_var = 1;  
    printf("auto_var = %d, static_var = %d\n", auto_var, static_var);   
    auto_var++;   
    static_var++; }  int main() {   
extern int shared_extern_var;
register int reg_counter = 10; 
    printf("Extern variable value   : %d\n", shared_extern_var);  
    printf("Register variable value : %d\n\n", reg_counter);    
    printf("Calling counterFunction() 3 times:\n");     
    counterFunction();    
    counterFunction();    
    counterFunction();   
    return 0; 
  }
