#include<stdio.h>

#include<conio.h>

void main(){
    int marks[] = {21,24,32,53,56};
    int* ptr = &marks[0];
    for(int i = 0; i< 4; i++){
        
        printf("The marks at index %d\n", i, *ptr);
       // printf("The marks at index %d\n", i, marks[i]);
        ptr++;
    }
    getch();
}