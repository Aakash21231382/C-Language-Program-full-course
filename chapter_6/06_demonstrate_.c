#include<stdio.h>

#include<conio.h>
void main(){
    int i = 8;
    int *j;
    j = &i;
    printf("add i = %u\n", &i);
    printf("add i = %u\n", j);
    printf("add j = %u\n", &j);
    printf("value = %u\n", &i);
    printf("value = %u\n", *(&i));
    printf("value = %u\n", *j);
    getch();
}