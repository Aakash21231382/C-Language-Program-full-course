#include<stdio.h>

#include<conio.h>
void swap(int* a, int* b);
void swap(int* a, int* b){
    int temp;
    temp = *a;
    *a = *b; 
    * b = temp;
}


void main(){
    int a = 4, b =6;
    swap(&a, &b);
    printf("the value of a %d and the value of b %d",a,b);
    getch();
}