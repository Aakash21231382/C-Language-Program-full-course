#include<stdio.h>

#include<conio.h>
void main(){
    int n = 10;
    scanf("%d",&n);
    for( int i=10;i;i--)
    {
        printf("%d X %d = %d\n", n ,i, n*i);
    }
    getch();
}