#include<stdio.h>

#include<conio.h>
void main(){
int marks[5];
printf("Enter marks of 5 Student\n");
for(int i = 0; i < 5; i++){
    scanf("%d\n",&marks[i]);
}

for (int i = 0; i < 5; i++)
{
    printf("The value of marks is %d Is %d \n", i, marks[0]);

}
//printf("The value of marks at index %d is %d\n",  i, marks[i]);

    getch();
}