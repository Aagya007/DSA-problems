//WAP TO IMPLEMENT FACTORIAL, FIBO SERIES, GCD AND TOH WITH RECURSION
#include <stdio.h>

// Function to calculate factorial recursively
int factorial(int n) {
    if(n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}

// Function to calculate nth Fibonacci number recursively
int fibonacci(int n) {
    if(n == 0)
        return 0;
    else if(n == 1)
        return 1;
    else
        return fibonacci(n - 1) + fibonacci(n - 2);
}

// Function to calculate GCD of two numbers recursively
int gcd(int a, int b) {
    if(b == 0)
        return a;
    else
        return gcd(b, a % b);
}

// Function to solve Tower of Hanoi recursively
void towerOfHanoi(int n, char from, char to, char aux) {
    if(n == 1) {
        printf("Move disk 1 from %c to %c\n", from, to);
        return;
    }
    towerOfHanoi(n - 1, from, aux, to);
    printf("Move disk %d from %c to %c\n", n, from, to);
    towerOfHanoi(n - 1, aux, to, from);
}

int main() {
    int n, a, b;

    // Factorial
    printf("Enter a number to find factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d is %d\n", n, factorial(n));

    // Fibonacci
    printf("\nEnter the position for Fibonacci: ");
    scanf("%d", &n);
    printf("Fibonacci number at position %d is %d\n", n, fibonacci(n));

    // GCD
    printf("\nEnter two numbers to find GCD: ");
    scanf("%d %d", &a, &b);
    printf("GCD of %d and %d is %d\n", a, b, gcd(a, b));

    // Tower of Hanoi
    printf("\nEnter number of disks for Tower of Hanoi: ");
    scanf("%d", &n);
    printf("Tower of Hanoi solution for %d disks:\n", n);
    towerOfHanoi(n, 'A', 'C', 'B');

    return 0;
}