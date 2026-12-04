#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char ch;
    int vowels = 0;
    
    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("Cannot open file. Make sure sample.txt exists.\n");
        return 1;
    }
    
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
        ch = tolower(ch);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        }
    }
    
    fclose(fp);
    printf("\n\nTotal vowels in file: %d\n", vowels);
    return 0;
}