#include <stdio.h>

int main(){
    //declare variables
    int units;
    float bill;

    printf("Enter water units consumed: \t");
    scanf("%d", &units);

    if(units >= 0 && units <= 30){
        bill = units * 20;
    }
    else if(units >= 31 && units <= 60){
        bill = units * 25;
    }
    else{
        bill = units * 30;
    }

    printf("Total water bill: %.2f KES \n", bill);

    return 0;
}
