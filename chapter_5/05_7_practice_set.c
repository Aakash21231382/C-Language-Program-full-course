#include<stdio.h>

#include<conio.h>
void main(){
    int n = 3;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j <2*i+1; j++){
            printf("*");
        }
        printf("\n");
    }
    getch();
}