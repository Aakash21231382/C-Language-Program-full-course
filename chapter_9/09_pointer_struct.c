#include<stdio.h>

#include<conio.h>

    struct employee {
        int code;
         float salary;
         char name [12];
    };
void main(){

struct employee e1;
e1.code = 56;
struct employee *ptr;
ptr = &e1;
printf("%d", (*ptr).code);



    getch();


}