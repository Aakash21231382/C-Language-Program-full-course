#include<stdio.h>

#include<conio.h>
void main(){
    int a ,b;
    printf("Enter a number\n");
    scanf("%d",&a);
    if(a%2==0){
        printf("%d is even \n", a);
    }
    else
    {
printf("%dis odd \n", a);
    }
    
    getch();
}