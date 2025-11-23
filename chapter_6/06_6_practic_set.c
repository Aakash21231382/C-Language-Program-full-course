#include<stdio.h>

#include<conio.h>
void main(){
    int i = 2;
    int* ptr1 = &i;
    int** ptr2 = & ptr1;
    printf("The address of i is %u\n", &i);
    printf("The address of i is %u\n", *ptr1);

    getch();
}