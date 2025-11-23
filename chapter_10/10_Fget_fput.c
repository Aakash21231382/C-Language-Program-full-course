//#include<stdio.h>
//
//#include<conio.h>
//void main(){
 //   FILE *ptr;
 //   ptr = fopen("Aakash.txt", "r");
 //  char c = fgetc(ptr);
 //  printf("%c", c);
//       getch(); 
//}
  


#include<stdio.h>

#include<conio.h>
void main(){
    FILE *ptr;
    ptr = fopen ("Aakash.txt", "a");
    fputc('c', ptr);
    getch();
}