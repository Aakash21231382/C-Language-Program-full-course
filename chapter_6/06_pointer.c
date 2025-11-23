#include<stdio.h>

#include<conio.h>
void main(){
    
    int a = 78;
    int* j = &a;  // j is a pointer pointing to a :
    int k = 67;
    printf("the adress of a is %p\n", &a);
    printf("the adderss of a is  %p\n", &j);
    printf("The adresss of a is %p\n",&k);



    printf("The value at address j is %d\n",*(&j));
    getch();
}