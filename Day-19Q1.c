#include <stdio.h>

int main() {
    int a, b, x, y, hcf, lcm;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    x = a;
    y = b;

    // Find HCF using Euclidean algorithm
    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }

    hcf = x;

    // Calculate LCM using the relation: LCM * HCF = a * b
    lcm = (a * b) / hcf;

    printf("%d", lcm);

    return 0;
}
