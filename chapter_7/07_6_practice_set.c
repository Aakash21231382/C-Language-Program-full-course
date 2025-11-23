#include<stdio.h>

#include<conio.h>
#include<math.h>
int count (int a[] , int n){
    int no_of_positive = 0;
    for(int i = 0; i<n; i++){
        if (a[i]>0){
            no_of_positive ++;
        }
    }
     return no_of_positive;
}
void main(){
    int a [] = { 1,2,3,4,5,6,7,8,9,10};
    printf("The number of positive intergers is %d",count(a,10));
    getch();
}