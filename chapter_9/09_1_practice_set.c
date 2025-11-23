#include<stdio.h>

#include<conio.h>
struct vector {
    int i;
    int j;

};
void main(){
    struct vector v = {1,2};
    printf("The value of Vector id %d i + %d j ", v.i, v.j);
    getch();
}