#include<stdio.h>

#include<conio.h>
int change(int a);
int change(int a) {
    a = 44;
    return 0;
}
void main(){
    
    int b =33;
    change(b);
    printf("b is %d", b);
    getch();
}