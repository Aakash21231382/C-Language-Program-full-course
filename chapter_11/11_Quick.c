#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
void main(){
    float n = 5;
    float* ptr;
    ptr = (float*)malloc(n*sizeof(float));
    ptr [0] = 2.234;
    ptr [1] = 435.234;
    ptr [2] = 34.234;
    ptr [3] = 2.234;
    ptr [4] = 654.234;
        printf("%.2f\n", ptr[0]);
        printf("%.2f\n", ptr[1]);
        printf("%.2f\n", ptr[2]);
        printf("%.2f\n", ptr[3]);
        printf("%.2f\n", ptr[4]);
        getch();
}