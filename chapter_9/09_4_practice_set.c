#include<stdio.h>

#include<conio.h>
typedef struct employee {
    int salary ;
    int score;
}Employee;
void main(){
    Employee e1;
    Employee* ptr = &e1;
//(*ptr).salary = 56;
//(*ptr).score = 45.3;
    ptr->salary = 56;
    ptr->score = 45.3;
    printf("The value of salary is %d and the value os score is %f\n", ptr->salary, ptr->score);
    getch();
}