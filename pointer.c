
#include <stdio.h>

int main() {

    // Create an ordinary integer variable
    int number = 25;

    // Create a pointer that stores the address of number
    int *ptr = &number;

    // Print the value of number
    printf("Number: %d\n", number);

    // Print the memory address of number
    printf("Address of number: %p\n", (void *)&number);

    // Print the address stored inside the pointer
    printf("Pointer contains: %p\n", (void *)ptr);

    // Dereference the pointer to get the value
    printf("Value through pointer: %d\n", *ptr);

    // Change number using the pointer
    *ptr = 100;

    // Print the updated value
    printf("Updated number: %d\n", number);

    return 0;
}

