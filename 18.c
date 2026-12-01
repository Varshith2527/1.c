#include <stdio.h>

int main(void) {
    long long octal;
    long long decimal = 0, base = 1;

    printf("Enter an octal number: ");
    if (scanf("%lld", &octal) != 1 || octal < 0) {
        printf("Invalid input. Please enter a non-negative octal number.\n");
        return 1;
    }

    long long temp = octal;
    while (temp > 0) {
        int last_digit = (int)(temp % 10);

        if (last_digit >= 8) {
            printf("Invalid octal digit '%d' found (octal digits must be 0-7).\n", last_digit);
            return 1;
        }

        decimal += last_digit * base;
        base *= 8;
        temp /= 10;
    }

    printf("Decimal equivalent of %lld: %lld\n", octal, decimal);

    return 0;
}
