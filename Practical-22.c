//Print a Plus-Shaped Star Pattern with odd int as input

#include <stdio.h>

int main() {
    int N;
scanf("%d", &N); 
    int middle = N / 2;
    for (int i = 0; i < N; i++) {
        
        for (int j = 0; j < N; j++) {
            
            if (i == middle || j == middle) {
                printf("*");
            } else {
                printf(" ");
            }
        }
       
        printf("\n");
    }

    return 0;
}
