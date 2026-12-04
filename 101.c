#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, roll;
    char name[50];
    float marks;
    
    fp = fopen("SVNITSTUDENT.DAT", "a");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    
    printf("How many student records do you want to append? ");
    scanf("%d", &n);
    
    for (i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &roll);
        printf("Name: ");
        scanf(" %[^\n]", name);
        printf("Total Marks: ");
        scanf("%f", &marks);
        
        fprintf(fp, "Roll No: %d | Name: %s | Marks: %.2f\n", roll, name, marks);
    }
    
    fclose(fp);
    printf("Data successfully appended to SVNITSTUDENT.DAT\n");
    return 0;
}