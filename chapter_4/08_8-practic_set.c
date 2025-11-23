#include<stdio.h>

#include<conio.h>
void main(){
    int product = 1;
    int n = 6;
    for(int i = 1; i <= n; i++){
        product *=i;

    }
    printf(" The Factorial is %d", product);
    getch();
}