#include<stdio.h>

#include<conio.h>
void main(){
    
    int i = 5;
    printf("The value of i is %d\n",i);
    i = i+5;
    printf("The value of i is %d \n",i);
    //i++;
    i+=2;
    printf("The value of i is %d\n",i++);

    

    //i++ prints i  first increments i (post increments Operstor)
    //++i increments first and then prints i (Post increments Operator)
    getch();
}