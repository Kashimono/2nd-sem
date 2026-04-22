#include <stdio.h>

int main() {
    
    int value;
    
    
    printf("Enter an integer: ");
    scanf("%d", &value);
    
   
    int *ptr = &value;
    
    
    printf("\n=== Pointers with User Input ===\n");
    printf("1. Entered value: %d\n", value);
    printf("2. Address of value: %p\n", (void*)&value);
    printf("3. Value using pointer: %d\n", *ptr);
    
    return 0;
}
