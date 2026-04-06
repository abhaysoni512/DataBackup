#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr = (int *)malloc(5 * sizeof(int));
    printf("Address of ptr after realloc: %p\n", ptr);
    // Resize the memory block to hold 10 integers
    ptr = (int *)realloc(ptr, 3 * sizeof(int));
    
    // Check for allocation failure
    if (ptr == NULL) {
        printf("Memory Reallocation Failed");
        exit(0);
    }

    printf("Memory Reallocation Successful\n");
    printf("Address of ptr after realloc: %p\n", ptr);

    return 0;
}