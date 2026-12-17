#include <stdio.h>

struct Patient{
    char patient_id[10];
    char name[50];
    int age;
    char gender[10];
    char diagnosis[50];
    int days_admitted;
};

int main(){
    struct Patient p;

    printf("Enter Patient ID: \t");
    scanf("%s", p.patient_id);

    printf("Enter Patient Name: \t");
    scanf(" %[^\n]", p.name);

    printf("Enter Age: \t");
    scanf("%d", &p.age);

    printf("Enter Gender: \t");
    scanf("%s", p.gender);

    printf("Enter Diagnosis: \t");
    scanf(" %[^\n]", p.diagnosis);

    printf("Enter Days Admitted: \t");
    scanf("%d", &p.days_admitted);

    printf("\n");
    printf("--------------------------------------- \n");
    printf("       PATIENT ADMISSION REPORT \n");
    printf("--------------------------------------- \n");
    printf("Patient ID     : %s \n", p.patient_id);
    printf("Patient Name   : %s \n", p.name);
    printf("Age            : %d \n", p.age);
    printf("Gender         : %s \n", p.gender);
    printf("Diagnosis      : %s \n", p.diagnosis);
    printf("Days Admitted  : %d \n", p.days_admitted);
    printf("--------------------------------------- \n");

    return 0;
}
