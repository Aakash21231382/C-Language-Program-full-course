#include<stdio.h>

#include<conio.h>
void main(){
    int principle = 400, rate = 4,  years = 1;
    int simpleIntrest = principle* rate * years / 100;
    printf("The value of simpleIntrest is %d", simpleIntrest);
    
    getch();
}