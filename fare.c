#include <stdio.h>

//function prototype
float calculateFare(float distance);

int main(){

    float distance, result;
    printf("Enter the distance travelled (km): \t");
    scanf("%f", &distance);
    //function call
    result = calculateFare(distance);

    printf("Total fare: KSh. %.2f \n", result);

    return 0;
}
//function definition
float calculateFare(float distance){
    float fare;
    fare = distance * 50;

    return fare;
}
