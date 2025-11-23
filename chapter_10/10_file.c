#include<stdio.h>

#include<conio.h>
void main(){
    
    FILE *ptr;
    ptr = fopen("Aakash.txt", "r");
    int num;
     
    fscanf(ptr , "%d", &num);
    printf("The value of num is %d \n ", num);

    fscanf(ptr , "%d", &num);
    printf("The value of num is %d \n ", num);
    
    fscanf(ptr , "%d", &num);
    printf("The value of num is %d \n ", num);

    fscanf(ptr , "%d", &num);
    printf("The value of num is %d \n ", num);

    fscanf(ptr , "%d", &num);
    printf("The value of num is %d \n ", num);





    getch();
}