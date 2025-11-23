#include<stdio.h>
#include<string.h>
#include<conio.h>
struct employee
{
     int  code ;
   float salary;
   char name [10];
};

void main(){
    struct employee e1 , e2, e3;
    printf("Enter the value of code\n");
    scanf("%d", &e1.code);

printf("Enter the value of salary\n");
    scanf("%f", &e1.salary);

    printf("Enter the value of Name\n");
    scanf("%s", &e1.name);

e1.salary = 54.44;
printf("%d %f %s", e1.code, e1.salary, e1.name);
    
    getch();
}