#include<stdio.h>

#include<conio.h>
void main(){
    int i = 1;
    int product = 1;
    int n = 6;
    while(i<=n)
    {
        product *=i;
        i++;
    }
    printf("The factorial of %d is %d", n , product);
    getch();
}