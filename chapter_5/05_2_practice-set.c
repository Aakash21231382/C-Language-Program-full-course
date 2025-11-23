#include<stdio.h>

#include<conio.h>
 float c2f(float);
 float c2f(float c){
    return((9*c)/5)+32;
 }
 
void main(){
    float c = 45;
    printf("Celsiius to fahrenheit for %f is %2.f", c, c2f(c));
    getch();
}