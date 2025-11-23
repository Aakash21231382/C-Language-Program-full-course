#include<stdio.h>

#include<conio.h>
void good_morning();
void good_afternoon();
void good_evening();
void good_morning (){
    printf("good morning\n");
}
void good_afternoon(){
    printf("good Afternoon\n");

}
void good_evening() {
    printf("good evening\n");
}


void main(){
   good_morning();
   good_afternoon();
   good_evening();
    

    getch();
}