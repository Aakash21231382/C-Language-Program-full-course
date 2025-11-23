#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
void main(){
    int n = 6;
    int* ptr;
    ptr = (int*) malloc(n*sizeof(int));
    ptr [0] = 465;
    printf("%d\n", ptr[0]);
    getch();
}