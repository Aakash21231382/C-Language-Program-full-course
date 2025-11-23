#include<stdio.h>

#include<conio.h>
void main(){
    FILE *fptr;
    int num1, num2, num3;
    fptr = fopen ("Aakash.txt", "r");
    fscanf(fptr, "%d %d %d \n", num1, num2, num3 );
    printf("The values are %d %d %d \n", num1, num2, num3);
    fclose(fptr);
    getch();
}