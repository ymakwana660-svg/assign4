#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, roll;
    char name[50];
    float marks;
    
    fp = fopen("SVNITSTUDENT.JAVA", "w");
    if (fp == NULL) {
        printf("Error creating file!\n");
        return 1;
    }
    
    printf("Enter number of students: ");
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
    printf("Data successfully written to SVNITSTUDENT.JAVA\n");
    return 0;
}