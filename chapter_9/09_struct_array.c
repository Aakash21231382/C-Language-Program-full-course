#include<stdio.h>

#include<conio.h>

struct employee
{
int code ;
 float salary ;
 char name[10];
};
void main(){
    struct employee facceboook [ 100];
    facceboook[0].code = 100;
    facceboook[1].code = 77;
    struct employee Aakash = {100,71.32, "Aakash"};
    printf("%d %f %s ", Aakash.code, Aakash.salary,Aakash.name);
       getch();
}