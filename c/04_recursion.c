/*
 * 04_recursion.c
 * Topics: recursion, base case, factorial, Fibonacci, GCD
 *
 * Every recursive function needs:
 *   1. A base case  -> where it stops
 *   2. A smaller call -> moving towards the base case
 */
#include <stdio.h>

long long factorial(int n) {
    if (n == 0 || n == 1) return 1;      /* base case */
    return n * factorial(n - 1);
}

int fibonacci(int n) {
    if (n == 0) return 0;                /* base cases */
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int gcd(int a, int b) {
    if (b == 0) return a;                /* base case */
    return gcd(b, a % b);
}

int main(void) {
    printf("Factorial:\n");
    for (int n = 0; n <= 6; n++) {
        printf("  %d! = %lld\n", n, factorial(n));
    }

    printf("\nFibonacci series (first 10 terms):\n  ");
    for (int n = 0; n < 10; n++) printf("%d ", fibonacci(n));
    printf("\n");

    printf("\nGCD of 48 and 36 = %d\n", gcd(48, 36));
    printf("GCD of 17 and 5  = %d\n", gcd(17, 5));
    return 0;
}
