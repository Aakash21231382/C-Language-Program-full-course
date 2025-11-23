#include<stdio.h>

#include<conio.h>
int returining(int* ptr){
    printf("The value of ptr is %d\n", ptr);
    printf("The value at ptr is %d\n", *ptr);
}
void main(){
    int i = 5;
    int* ptr = &i;
    printf("The address of i is %u\n",&i);
    returining(ptr);
    
    getch();
}