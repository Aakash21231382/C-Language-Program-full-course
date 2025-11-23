#include<stdio.h>

#include<conio.h>
                 
int sum(int x, int y)
{
printf("The value of the sum %d\n",x+y);
}
void main(){
    int a = 1; 
    int b = 2;
    sum (a,b);

    int a1 = 34;
    int b1 = 67;
     sum (a1, b1);
     
     int c1 = 34;
     int d1 =12;
     int c = sum (c1,d1);
     printf(" The sum ic c %d\n",c);
    
    
    getch();
}