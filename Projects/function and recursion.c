#include <stdio.h>

// function with no parameters and no return value.
void mes() {
    printf("Hello Aaron \n");
}

// function that acceps two numbers and displays the result
void add(int x, int y) {
    int sum = x + y;
    printf("Sum: %d\n", sum);
}

// function that takes a number and returns its square
int square(int num) {
    return num * num;
}

// recursion (factorial)
int factorial(int n) {
    if (n == 0) {
        return 1;
    } else {
        return n * factorial(n-1);
    }
}

int main() {

    mes();

    add(5,10);

    int result = square(4);
    printf("Square: %d\n", result);

    int fact = factorial(5);
    printf("Factorial: %d\n", fact);


    return 0;
}