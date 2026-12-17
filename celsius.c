#include <stdio.h>

//function prototype
float convertToCelsius(float fahrenheit);

int main(){

    float fahrenheit, result;
    printf("Enter temperature in Fahrenheit: \t");
    scanf("%f", &fahrenheit);
    //function call
    result = convertToCelsius(fahrenheit);

    printf("Temperature in Celsius: %.2f \n", result);

    return 0;
}
//function definition
float convertToCelsius(float fahrenheit){
    float celsius;
    celsius = (fahrenheit - 32) * 5 / 9;

    return celsius;
}
