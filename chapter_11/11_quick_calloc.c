#include<stdio.h>
#include<stdlib.h>

#include<conio.h>
void main(){
    int n;
     int* ptr;
     scanf("%d", &n);
     ptr = (int*)calloc(n, sizeof(int));
     ptr[0] = 3;
     printf("%d", ptr[0]);

    getch();
}