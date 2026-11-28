#include <stdio.h>

int reverse(int num);

int main(void) {
    int num;
    printf("Enter the value of num : ");
    scanf("%d", &num);

    int rev = reverse(num);
    printf("Value of reverse num is %d\n", rev);
    return 0;
}

int reverse(int num) {
    int remainder;
    int rev = 0;

    while (num != 0) {
        remainder = num % 10;
        rev = rev * 10 + remainder;
        num /= 10;
    }

    return rev;
}
