#include<stdio.h>

#include<conio.h>
void main(){
    int cgpa[3]= {9, 8, 8};
    for(int i = 0; i<3;i++ )
    {
        printf("The value of the at index %d is %d \n", i, cgpa[i] );
    }
    getch();
}