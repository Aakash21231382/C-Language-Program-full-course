#include<stdio.h>

#include<conio.h>
void main(){
    int physic, Chemistry , maths;
    int total;
    printf("Enter Physic marks\n");
    scanf("%d",&physic);

    printf("Enter Chemistry marks\n");
    scanf("%d",&Chemistry);

    printf("Enter Maths marks\n");
    scanf("%d",&maths);
    total=( physic + maths + Chemistry)/3;
    if((total<40) || physic<33 || maths<33 ||Chemistry<33)
    
    {
       printf("Your total percentage is %d and you are fail\n", total);
    }
    else {
        printf("Your total percentage is and you are pass\n", total);
    }


    getch();
}