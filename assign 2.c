//variables and data types

#include <stdio.h>

int main(){
	//declare and initialize variables
	float height;
	double bankbalance;
	char phonenumber[20];
	printf("Enter your height in meters:\t ");
    scanf("%f", &height);

    printf("Enter your bank balance in Kenya shillings:\t ");
    scanf("%lf", &bankbalance);

    printf("Enter your phone number:\t ");
    scanf("%19s", phonenumber);
    
	return 0;
}