#include <stdio.h>
#include <stdlib.h>

void checkMalloc(){
    // malloc 
    int* a;
    // allocates memory for 5 integers but it have garbage values
    a = (int*) malloc(5 * sizeof(int));
    // On most systems, size_t is an unsigned long (long unsigned int)
    printf("%zu\n", sizeof(a)); // size of a pointer in your system
    /*
    On most modern systems:
    64-bit system → pointer size = 8 bytes
    32-bit system → pointer size = 4 bytes
    C does not store the size of dynamically allocated memory with the pointer.
    */
    a[0] = 1;
    a[1] = 2;
    a[2] = 3;
    a[3] = 4;
    a[4] = 5;
    
    for(int i = 0; i < 5; i++){
        printf("%d ", a[i]);
    }
}

void checkCalloc(){
    // calloc 
    int *a;
    // allocate memory intialize values with zero
    a = (int*) calloc(5, sizeof(int));
    
    a[0] = 1;
    a[1] = 2;
    a[2] = 3;
    a[3] = 4;
    a[4] = 5;
    
    for(int i = 0; i < 5; i++){
        printf("%d ", a[i]);
    }
}

void checkRealloc(){
    int *a;
    a = (int*) malloc(2 * sizeof(int));
    a = (int*) realloc(a, 5 * sizeof(int));
    
    // Memory resized from 2 → 5 integers.
    // Old data is preserved (as much as possible).
}

void checkFree(){
    int *a;
    a = (int*) malloc(2 * sizeof(int));
    free(a);
    
}
int main() {
    checkMalloc();
    putchar('\n');
    checkCalloc();
    putchar('\n');
    checkRealloc();
    checkFree();
    return 0;
}