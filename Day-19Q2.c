#include <stdio.h>

int main() {
    int n, sum = 0, remainder;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n != 0) {
        remainder = n % 10;   // Get the last digit
        sum += remainder;     // Add it to the sum
        n = n / 10;           // Remove the last digit
    }

    printf("%d", sum);

    return 0;
}
