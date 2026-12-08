#include <stdio.h>

//function prototype
float calculateTax(float gross_salary);

int main(){

    float gross_salary, tax, net_salary;

    printf("Enter the employee gross salary: \t");
    scanf("%f", &gross_salary);

    //function call
    tax = calculateTax(gross_salary);

    net_salary = gross_salary - tax;

    printf("\n");
    printf("EMPLOYEE SALARY PROGRAM \n");
    printf("======================= \n");
    printf("Gross Salary: Ksh %.2f \n", gross_salary);
    printf("Tax Amount: Ksh %.2f \n", tax);
    printf("Net Salary: Ksh %.2f \n", net_salary);
    printf("======================= \n");

    return 0;
}

//function definition
float calculateTax(float gross_salary){

    float tax;

    if(gross_salary < 30000){
        tax = 0.05 * gross_salary;
    }

    else if(gross_salary >= 30000 && gross_salary <= 59999){
        tax = 0.10 * gross_salary;
    }

    else if(gross_salary >= 60000){
        tax = 0.15 * gross_salary;
    }

    return tax;
}