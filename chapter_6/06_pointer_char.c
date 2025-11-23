#include<stdio.h>

#include<conio.h>
void main(){
    char i = 'A';
    char* j = &i;
    float k = 32.89;
    float* k1 = &k;
    printf("The address of i is %p\n", &i);
    printf("The address of i is %p\n", j);
   printf("The address of i is %p\n", &k1);


    getch();
}