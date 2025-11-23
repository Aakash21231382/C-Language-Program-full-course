#include<stdio.h>

#include<conio.h>
void main(){
    char a = 'A';
    char *ptr = &a;
    printf("The address of a is %u\n", &a);
    printf("The address of a is %u\n", ptr);


    ptr++;

    printf("The value of ptr is %u\n", ptr);

    getch();
}