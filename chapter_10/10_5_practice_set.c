#include<stdio.h>

#include<conio.h>
void main(){ 
    FILE *ptr;
    int num;
    ptr = fopen("Aakash.txt", "r");
    fscanf(ptr , "d", &num);
    fclose(ptr);


    ptr = fopen("Aakash.txt", "r");
    fscanf(ptr , "d", &num);
    fclose(ptr);

    getch();
}