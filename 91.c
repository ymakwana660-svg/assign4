#include <stdio.h>

int main() {
    int num;
    int *ptr = &num;
    
    printf("Enter a number: ");
    scanf("%d", ptr);
    
    int square = (*ptr) * (*ptr);
    int cube = (*ptr) * (*ptr) * (*ptr);
    
    printf("Square: %d\n", square);
    printf("Cube: %d\n", cube);
    return 0;
}