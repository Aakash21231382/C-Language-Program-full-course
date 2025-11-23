#include<stdio.h>

#include<conio.h>
void change_to_value(int* );
void change_to_value(int* a){
    *a = *a *30;
}
void main(){
    int x = 45;
    printf("The value of x is %d\n", x);
    change_to_value(&x);
    printf("The value of x is %d \n", x);
    
    getch();
}