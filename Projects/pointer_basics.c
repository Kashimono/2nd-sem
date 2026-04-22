#include <stdio.h>

int main() {
    
    int a = 20;
    
   
    int *p;
    
    
    p = &a;
    
    
    printf("=== Pointer Basics ===\n");
    printf("1. Value of a: %d\n", a);
    printf("2. Address of a: %p\n", (void*)&a);
    printf("3. Value stored in pointer: %p\n", (void*)p);
    printf("4. Dereferenced value: %d\n", *p);
    
    return 0;
}
