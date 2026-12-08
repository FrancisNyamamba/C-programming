#include <stdio.h>

int main(){
    //declare variables
    float attendance, average;

    printf("Enter your attendance percentage: \t");
    scanf("%f", &attendance);

    printf("Enter your average marks: \t");
    scanf("%f", &average);

    if(attendance >= 75 && average >= 40){
        printf("Eligible \n");
    }
    else{
        printf("Not eligible. \n");
    }

    return 0;
}
