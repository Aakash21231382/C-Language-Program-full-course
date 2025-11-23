#include<stdio.h>
#include<string.h>
#include<conio.h>
struct employee
{
   int code ;
   float salary;
   char name [10];
};

void main(){
    struct employee e1 , e2;
    e1.code = 4511;
strcpy (e1.name, "Aakash");
e1.salary = 54.44;
printf("%d %f %s", e1.code, e1.salary, e1.name);
    
    getch();
}