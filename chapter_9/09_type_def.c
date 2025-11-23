#include<stdio.h>

#include<conio.h>
#include<string.h>
typedef struct employee
{
    int code;
    float salary;
    char name [10];
} Emp;
void main(){
   // typedef int Aakash;
    //Aakash a= 55;
    //printf("The value of a is %d\n", a);
    Emp e1;
    //Emp* ptr1;
    e1.code = 4511;
    strcpy(e1.name, "Aakash");
    e1.salary = 54.23;
    printf("%d %f %s", e1.code , e1.salary, e1.name);
    getch();
}