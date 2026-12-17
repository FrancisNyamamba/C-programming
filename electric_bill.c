#include <stdio.h>

//function prototype
float calculateElectricBill(int units);

int main(){

    int units;
    float result;
    printf("Enter the number of units consumed: \t");
    scanf("%d", &units);
    //function call
    result = calculateElectricBill(units);

    printf("Total bill: KSh. %.2f \n", result);

    return 0;
}
//function definition
float calculateElectricBill(int units){
    float bill;
    if(units <= 100){
        bill = units * 10;
    }
    else if(units > 100 && units <= 200){
        bill = (100 * 10) + (units - 100) * 15;
    }
    else{
        bill = (100 * 10) + (100 * 15) + (units - 200) * 20;
    }

    return bill;
}
