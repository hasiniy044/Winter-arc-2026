#include <stdio.h>

int main() {
    int a, b, c, d, e, total;
    float average;

    printf("Enter 5 subject marks: ");
    scanf("%d%d%d%d%d", &a, &b, &c, &d, &e);

    total = a + b + c + d + e;
    average = total / 5.0;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", average);

    return 0;
}
