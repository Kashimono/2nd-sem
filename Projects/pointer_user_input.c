#include <stdio.h>

int main() {
    // Declare a variable to store user input
    int value;
    
    // Ask user for input
    printf("Enter an integer: ");
    scanf("%d", &value);
    
    // Declare a pointer and assign the address of value to it
    int *ptr = &value;
    
    // Display the results
    printf("\n=== Pointers with User Input ===\n");
    printf("1. Entered value: %d\n", value);
    printf("2. Address of value: %p\n", (void*)&value);
    printf("3. Value using pointer: %d\n", *ptr);
    
    return 0;
}
