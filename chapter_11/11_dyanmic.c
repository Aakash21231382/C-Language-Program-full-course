#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
void main(){
    int n;
    int* ptr ;

    scanf ("%d", &n);
    //int arr[n];
    ptr = (int*)malloc(n * sizeof(int));
    ptr[0] = 3;
    ptr[1] = 5;
    printf("%d", ptr[0]);
    getch();
}