#include <stdio.h>

int main(){

    int age;
    float income;

    printf("Enter your age: \t");
    scanf("%d", &age);

    printf("Enter your annual income: \t");
    scanf("%f", &income);

    printf("\n");
    printf("BANK LOAN PROGRAM \n");
    printf("================= \n");

    if(age >= 21 && income >= 21000){

        printf("Congratulations you qualify for a loan. \n");

    }

    else{

        printf("Unfortunately, we are unable to offer you a loan at this time. \n");

    }

    printf("================= \n");

    return 0;
}