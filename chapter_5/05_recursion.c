#include<stdio.h>

#include<conio.h>
int factorial(int);
int factorial(int n){
   if (n == 1 || n == 0){
    return 1;
   }
       
       return factorial(n-1) * n;
}
void main(){
    int a = 2;
    printf("The factorial of %d is %d", a, factorial(a));
    getch();
}