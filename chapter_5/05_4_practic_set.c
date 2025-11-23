#include<stdio.h>

#include<conio.h>
int fibonacci(int);
int fibonacci(int n){
    if (n == 1 || n == 2){
        return n-1;
    }
    return fibonacci(n-1)+fibonacci(n-2);
}

void main(){
    int n = 5;
    printf("the vakue of fibonacci series at %d", n, fibonacci(n));
    getch();
}