/*
 * 01_loops_patterns.c
 * Topics: for loop, while loop, nested loops, prime number check
 */
#include <stdio.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main(void) {
    printf("=== Number pattern (nested loops) ===\n");
    for (int row = 1; row <= 5; row++) {
        for (int col = 1; col <= row; col++) {
            printf("%d ", col);
        }
        printf("\n");
    }

    printf("\n=== Sum of first 10 natural numbers (while loop) ===\n");
    int i = 1, sum = 0;
    while (i <= 10) {
        sum += i;
        i++;
    }
    printf("Sum = %d\n", sum);

    printf("\n=== Prime numbers between 1 and 50 ===\n");
    for (int n = 2; n <= 50; n++) {
        if (isPrime(n)) printf("%d ", n);
    }
    printf("\n");
    return 0;
}
