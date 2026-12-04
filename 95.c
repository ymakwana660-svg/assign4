#include <stdio.h>

struct Employee {
    int emp_no;
    char name[50];
    float basic_pay;
};

int main() {
    struct Employee employ[50];
    struct Employee *ptr = employ;
    int n, i;
    
    printf("Enter number of employees (max 50): ");
    scanf("%d", &n);
    
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Employee Number: ");
        scanf("%d", &(ptr + i)->emp_no);
        printf("Employee Name: ");
        scanf(" %[^\n]", (ptr + i)->name);
        printf("Basic Pay: ");
        scanf("%f", &(ptr + i)->basic_pay);
    }
    
    printf("\n--- Employee Details ---\n");
    for (i = 0; i < n; i++) {
        printf("No: %d | Name: %s | Basic Pay: %.2f\n", 
               (ptr + i)->emp_no, (ptr + i)->name, (ptr + i)->basic_pay);
    }
    return 0;
}