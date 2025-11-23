#include<stdio.h>

#include<conio.h>
int sum(int* , int*);
    int sum(int* a, int* b){
        *a = 7;
        return (*a + *b);
    }
void main(){

    int x = 2, y = 7;
    printf("The sum of 1 and 7 is %d\n", sum(&x,&y));
    printf("the value of x is %d", x);
    getch();
}