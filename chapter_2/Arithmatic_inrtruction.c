#include<stdio.h>
#include<math.h>
#include<conio.h>
void main(){
    int a = 5;
    int b = 8;
   
    printf("The value of a+b is : %d\n", a+b);
        printf("The value of a-b is : %d\n", a-b);
            printf("The value of a*b is : %d\n", a*b);
                printf("The value of a/b is : %d\n", a/b);


                 int c;
                 c = b * a; //legal
                // b*a= c; //Illegal
                 printf("The value of c is : %d\n", c);


                 printf("5 when divided by 2 leavels a reaimender of %d\n",5%2);
                 printf("-5 when divided by 2 leavels a reaimender of %d\n",5%2);
                 printf("5 when divided by 2 leavels a reaimender of %d\n",-5%2);

                 // No operator is assumed to be present 
                 printf("The value of 4 * 5 is %d\n",(4) *(5));// ok return of the value 20 !
                 //printf("The value of 4 * 5 is %d\n",(4) (5));  // not return of the value is 20!
 
                 printf(" The value of 4 to the power 5 is %f\n", pow(2,5));


                 printf(" The value of 6+6.5 is %f", 6+5);
                 printf("The value of 6 + 5.6 is %f\n", 6 + 5.6);
                 printf("The value of 6.1 + 5.6 is %f\n", 6.1 + 5.6);
                 printf("the value of 3.0/9 is %f\n", 3.0 / 9);
                 
    
    
                 getch();



}