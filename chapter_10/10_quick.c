#include<stdio.h>

#include<conio.h>
void main(){
    FILE *ptr;
    ptr = fopen("Aakash1.txt", "r");
    if (ptr == NULL){
        printf("The file does not exist sorry: \n");
    }
    else{
        int num ;
        
        fscanf(ptr, "%d", &num);
        printf("The value of num is %d \n" , num);

        fscanf(ptr, "%d", &num);
        printf("The value of num is %d \n" , num);
    }
    getch();
}