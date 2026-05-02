#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    float S;

    printf("Nhap a = ");
    scanf("%d", &a);

    printf("Nhap b = ");
    scanf("%d", &b);

    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));

    printf("S = %.2f\n", S);

    return 0;
}
