#include<stdio.h>

#include<conio.h>
void main(){
    int a;
    printf("Enter a\n");
    scanf("%d",&a);
    // one liner of ternary operator
    (a<5)? printf("A is less than 5") : printf("A is not less than 5");
    getch();
}