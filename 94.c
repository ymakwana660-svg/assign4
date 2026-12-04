#include <stdio.h>

int main() {
    char st[100], rev[100];
    char *p1 = st, *p2 = rev;
    int len = 0, i;
    
    printf("Enter a string: ");
    scanf("%s", st); // Use fgets if spaces are needed
    
    while (*(p1 + len) != '\0') {
        len++;
    }
    
    for ( i = 0; i < len; i++) {
        *(p2 + i) = *(p1 + len - 1 - i);
    }
    *(p2 + len) = '\0';
    
    printf("Reversed string: %s\n", rev);
    return 0;
}