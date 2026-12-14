#include <stdio.h>

int main() {

    int num, digit;

    printf("Enter a number: ");
    scanf("%d", &num);

    int sum = 0;
    while (num > 0) {
        digit = num % 10;
        sum += digit;
        num /= 10;
    }

    printf("Sum of digits = %d\n", sum);

    return 0;
}