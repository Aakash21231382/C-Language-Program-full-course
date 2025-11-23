// write a program to print the address of a variable .
//Use this address to get the value of the variable.
#include<stdio.h>

#include<conio.h>
void main(){
    int i =3;
    int* ptr = &i;
    printf("the address of i is %u\n",&i);
    printf("the address of i is %u\n",*ptr);
    getch();
}