#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    //declare variables
    int secret, guess = 0, attempts = 0;

    srand(time(0));
    secret = rand() % 20 + 1;

    printf("Guess a number between 1 and 20 \n");

    while(guess != secret){
        printf("Enter your guess: \t");
        scanf("%d", &guess);
        attempts = attempts + 1;

        if(guess > secret){
            printf("Too high! \n");
        }
        else if(guess < secret){
            printf("Too low! \n");
        }
        else{
            printf("Congratulations! \n");
        }
    }

    printf("Total attempts: %d \n", attempts);

    return 0;
}
