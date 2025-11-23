#include<stdio.h>

#include<conio.h>
void main(){
    int a = 12;
    int b = 23.4; // Not recommanded
    float d = 12.3;
    char c = 'A';
    int e = 19;
    int f = a + e;
    printf("the sum of the value %d\n",f);

    printf("sum of the a and e %d\n",a+e);
    printf("The value a is %d\n",a);
    printf("The value d is %f\n", d);
    printf("The value c is %c\n",c);
    getch();
}