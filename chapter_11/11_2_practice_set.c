#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
void main(){
    int n = 6;
    int* ptr;
    ptr = (int*) malloc(n*sizeof(int));
    for ( int i = 0; i< n; i++)
    {
        scanf("%d", &ptr[i]);
    }
    for(int i = 0; i<n; i++)
    {
        printf("%d\n", ptr[i]);
    }
    {
    printf("%d\n", ptr[0]);
    }
    getch();
}