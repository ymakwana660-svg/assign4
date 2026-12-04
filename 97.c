#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    char *ptr = str;
    int vowels = 0;
    
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    
    while (*ptr != '\0') {
        char ch = tolower(*ptr);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        }
        ptr++;
    }
    
    printf("Number of vowels: %d\n", vowels);
    return 0;
}