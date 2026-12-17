#include <stdio.h>

int main(){
    //declare variables
    float balance, amount;

    printf("Enter your account balance: \t");
    scanf("%f", &balance);

    while(balance > 0){
        printf("Enter amount to withdraw: \t");
        scanf("%f", &amount);

        balance = balance - amount;
        printf("Balance: %.2f \n", balance);
    }

    printf("Your balance is zero or below. You cannot withdraw. \n");

    return 0;
}
