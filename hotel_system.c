#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int i, j, k;
    float revenue[7];
    float total = 0, average;
    int occupancy[5][10];
    int chain[3][5][10];
    int occupied, vacant;
    int total_occupied = 0;

    srand(time(0));

    //1D array
    printf("WEEKLY REVENUE TRACKER \n");
    for(i=0;i<=6;i++){
        printf("Enter revenue for day %d: \t", i + 1);
        scanf("%f", &revenue[i]);
        total = total + revenue[i];
    }
    average = total / 7;

    printf("Total weekly revenue: %.2f \n", total);
    printf("Average daily revenue: %.2f \n", average);

    //2D array
    printf("\n");
    printf("ROOM OCCUPANCY (ONE BRANCH) \n");
    for(i=0;i<=4;i++){
        for(j=0;j<=9;j++){
            occupancy[i][j] = rand() % 2;
        }
    }

    for(i=0;i<=4;i++){
        occupied = 0;
        for(j=0;j<=9;j++){
            if(occupancy[i][j] == 1){
                occupied = occupied + 1;
            }
        }
        vacant = 10 - occupied;
        printf("Floor %d: Occupied = %d, Vacant = %d \n", i + 1, occupied, vacant);
    }

    //3D array
    printf("\n");
    printf("ALL BRANCHES \n");
    for(i=0;i<=2;i++){
        for(j=0;j<=4;j++){
            for(k=0;k<=9;k++){
                chain[i][j][k] = rand() % 2;
                if(chain[i][j][k] == 1){
                    total_occupied = total_occupied + 1;
                }
            }
        }
    }

    printf("Total occupied rooms in all branches: %d \n", total_occupied);

    return 0;
}
