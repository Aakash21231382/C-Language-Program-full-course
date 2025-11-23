#include<stdio.h>

#include<conio.h>
void main(){
    int i= 1;
    int sum = 0;
    //using this do while loop
    //do
    //{
    //    sum +=i;
    //    i++;
    //} while (i<10);

    // using the for loop
    
     for(i=1; i<=10; i++){
    sum += i;
     }
     printf("the sum of first 10 natural numbers is %d", sum);
    getch();
}