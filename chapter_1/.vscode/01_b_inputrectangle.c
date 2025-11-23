#include<stdio.h>

#include<conio.h>
void main(){
    int length;
    int breadth; 
    printf("what is the length of rectangle\n");
      scanf("%d",&length);

    printf("what is the braedth of rectangle\n");
    scanf("%d",&breadth);
    printf("the area of the rectangle %d", length*breadth);

    getch();
}