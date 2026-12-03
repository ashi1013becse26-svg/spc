//Goldbach Pairs
#include <stdio.h>
#include <math.h>
int isPrime(int n){
    if(n<2){return 0;}
    if(n==2){return 1;}
    if(n%2==0){return 0;}
    int limit = sqrt(n);
    for(int i=3;i<=limit;i+=2){
        if(n%i==0){
            return 0;
        }
        
    }
    return 1;
}
int main()
{
int n;
    scanf("%d",&n);
   int pairs=0;
    if(n%2!=0 || n<=2){
        printf("Invalid Input");
        return 0;
    }
     for(int p=2;p<=n/2;p++){
        int q= n-p;
         if(isPrime(p) && isPrime(q)){
             printf("%d = %d + %d\n",n,p,q);
             pairs++;
         }
    }
    printf("Total pairs: %d",pairs);
    return 0;
}
