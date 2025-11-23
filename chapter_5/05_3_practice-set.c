#include<stdio.h>

#include<conio.h>
float force(float);
float force(float mass){
    return mass*9.8;
}


void main(){
    int m = 45;
    printf("The value of force is %f\n", force(m));
    getch();
}