#include <stdio.h>
#include <stdlib.h>


void addBookTitle();

int main(){
    addBookTitle();
    return 0;
}


void addBookTitle(){
    FILE *fp;
    char title[100];

   
    fp = fopen("borrowed_books.txt", "a");
    if(fp == NULL){
        printf("Error opening the file \n");
        exit(1);
    }

    printf("Enter book title: \n");
    fgets(title, sizeof(title), stdin);

    
    fputs(title, fp);

    printf("Successfully stored the title \n");

    fclose(fp);
}