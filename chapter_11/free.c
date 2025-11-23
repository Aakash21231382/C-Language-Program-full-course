#include<stdio.h>
#include<stdlib.h>

#include<conio.h>
void main(){
    int n;
     int* ptr;
     scanf("%d", &n);
     ptr = (int*)malloc(n *sizeof(int));
     //ptr = (int*)calloc(n ,sizeof(int));
     ptr[0] = 3;
     free(ptr);
     printf("%d", ptr[0]);
        //free(ptr);
    getch();
}