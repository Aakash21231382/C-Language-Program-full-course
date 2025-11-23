#include<stdio.h>

#include<conio.h>
void main(){
    int  i =6;
    int* j = &i;
    int** k = &j;
    printf("the value of i is %d\n", i);
    printf("the value of i is %d\n", *j);
    printf("the value of i is %d\n", *(&i));
    printf("the value of i is %d\n", *(&j));
    printf("the value of i is %d\n", *(&j));
    getch();
}