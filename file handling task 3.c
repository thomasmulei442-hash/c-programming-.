#include <stdio.h>
#include <stdlib.h>


void calculateTotalSales();

int main(){
    calculateTotalSales();
    return 0;
}


void calculateTotalSales(){
    FILE *fp;
    float amount;
    float total = 0;

    fp = fopen("C:\\Users\\USER\\Desktop\\file handling\\sales.txt", "r");
    if(fp == NULL){
        printf("Error opening the file \n");
        exit(1);
    }

   
    while(fscanf(fp, "%f", &amount) == 1){
        total = total + amount;
    }

    fclose(fp);

    printf("Total sales for the day: %.2f \n", total);
}