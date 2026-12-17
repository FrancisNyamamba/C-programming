#include <stdio.h>

struct Employee{
    char emp_id[10];
    char name[50];
    char department[30];
    float basic_salary;
    float allowance;
};

//function prototype
float calculateGrossSalary(struct Employee e);

int main(){
    struct Employee emp[3];
    int i;

    for(i=0;i<=2;i++){
        printf("\nEmployee %d \n", i + 1);
        printf("Enter Employee ID: \t");
        scanf("%s", emp[i].emp_id);

        printf("Enter Employee Name: \t");
        scanf(" %[^\n]", emp[i].name);

        printf("Enter Department: \t");
        scanf(" %[^\n]", emp[i].department);

        printf("Enter Basic Salary: \t");
        scanf("%f", &emp[i].basic_salary);

        printf("Enter Allowance: \t");
        scanf("%f", &emp[i].allowance);
    }

    printf("\n");
    printf("--------------------------------------------------------------- \n");
    printf("                   EMPLOYEE PAYROLL REPORT \n");
    printf("--------------------------------------------------------------- \n");
    printf("%-6s %-20s %-15s %s \n", "ID", "Name", "Department", "Gross Salary (Ksh)");
    printf("--------------------------------------------------------------- \n");

    for(i=0;i<=2;i++){
        //function call
        printf("%-6s %-20s %-15s %.2f \n", emp[i].emp_id, emp[i].name,
               emp[i].department, calculateGrossSalary(emp[i]));
    }
    printf("--------------------------------------------------------------- \n");

    return 0;
}
//function definition
float calculateGrossSalary(struct Employee e){
    float gross;
    gross = e.basic_salary + e.allowance;

    return gross;
}
