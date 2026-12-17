#include <stdio.h>

int main(){
    FILE *fptr;
    char title[100];

    printf("Enter the book title: \t");
    scanf(" %[^\n]", title);

    //open file in append mode
    fptr = fopen("borrowed_books.txt", "a");

    if(fptr == NULL){
        printf("Error opening file \n");
        return 1;
    }

    fprintf(fptr, "%s \n", title);
    fclose(fptr);

    printf("Book title stored successfully \n");

    return 0;
}
