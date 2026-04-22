#include <stdio.h>

int main() {
    printf("=== Four Types of Pointers ===\n\n");
    
    
    printf("1. Pointer to int:\n");
    int num = 42;
    int *ptr_int = &num;
    printf("   Value: %d\n", *ptr_int);
    printf("   Address: %p\n\n", (void*)ptr_int);
    
    
    printf("2. Pointer to float:\n");
    float decimal = 3.14;
    float *ptr_float = &decimal;
    printf("   Value: %.2f\n", *ptr_float);
    printf("   Address: %p\n\n", (void*)ptr_float);
    
   
    printf("3. Pointer to char:\n");
    char ch = 'A';
    char *ptr_char = &ch;
    printf("   Value: %c\n", *ptr_char);
    printf("   Address: %p\n\n", (void*)ptr_char);
    
    
    printf("4. Pointer to array (or string):\n");
    int arr[] = {10, 20, 30, 40, 50};
    int *ptr_array = arr;
    printf("   First element via pointer: %d\n", *ptr_array);
    printf("   Second element via pointer: %d\n", *(ptr_array + 1));
    printf("   Array address: %p\n", (void*)ptr_array);
    
    return 0;
}
