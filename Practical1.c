//Sum and Average of Array Elements
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n) ; 
    int marks[n]; 
    int sum = 0;  
    int i = 0;    
    do {
        scanf("%d", &marks[i]);
        i++;
    } while (i < n); 
    for (i = 0; i < n; i++) {
        sum += marks[i]; 
    }
    float average = (float)sum / n;
    printf("%d\n", sum);
    printf("%.2f\n", average);  
    return 0;
}
