//Calculate amount using compound interest
#include <stdio.h>
#include <math.h>
int main() {
    double p, r, t;
    if (scanf("%lf %lf %lf", &p, &r, &t) == 3)
        printf("%.2f\n", p * pow(1 + r / 100.0, t));
    return 0;
}
