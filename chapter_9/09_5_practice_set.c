#include<stdio.h>

#include<conio.h>
typedef struct c
{
    int real;
    int imaginary;
} Complex;

void main(){
    Complex c = {1,2};
    printf("The value of complex is %d + ]%di", c.real, c.imaginary);
    getch();
}