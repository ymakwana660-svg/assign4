#include <stdio.h>

int main() {
    char str[100];
    char *ptr = str;
    int len_with_spaces = 0, len_without_spaces = 0;
    
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    
    while (*ptr != '\0' && *ptr != '\n') {
        len_with_spaces++;
        if (*ptr != ' ') {
            len_without_spaces++;
        }
        ptr++;
    }
    
    printf("Length including spaces: %d\n", len_with_spaces);
    printf("Length excluding spaces: %d\n", len_without_spaces);
    return 0;
}