#include <stdio.h>
#include <string.h>

int main() {
    int n, i, j;
    printf("Enter number of strings: ");
    scanf("%d", &n);
    
    char str[n][50], temp[50];
    char (*ptr)[50] = str;
    
    printf("Enter %d strings:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%s", ptr[i]);
    }
    
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(ptr[i], ptr[j]) > 0) {
                strcpy(temp, ptr[i]);
                strcpy(ptr[i], ptr[j]);
                strcpy(ptr[j], temp);
            }
        }
    }
    
    printf("\nSorted strings:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", ptr[i]);
    }
    return 0;
}