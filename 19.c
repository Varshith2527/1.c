#include <stdio.h>

long long reverse_helper(long long num, long long rev) {
    if (num == 0) {
        return rev; // Base case: no digits left to process
    }
    return reverse_helper(num / 10, rev * 10 + (num % 10)); // Recursive step
}

long long reverse_int(long long num) {
    int is_negative = 0;
    if (num < 0) {
        is_negative = 1;
        num = -num;
    }

    long long reversed = reverse_helper(num, 0);
    return is_negative ? -reversed : reversed;
}

int main(void) {
    long long n;

    printf("Enter an integer: ");
    if (scanf("%lld", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Reversed integer: %lld\n", reverse_int(n));

    return 0;
}
