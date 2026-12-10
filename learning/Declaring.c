#include <stdio.h>

int main(){
    int age ;
    float height;
    char f_letter;

    printf("Enter your age :- \n");
    scanf("%d" , & age);

    printf("Enter Your height :- \n");
    scanf("%f" , & height);

    printf("Enter First letter of your name ;- \n");
    scanf(" %c" , &f_letter);

    printf("\n------------------------------------------------------\n");
    printf("\nYour Age is :- %d \n",age);
    printf("Your Height is:-  %.2f  \n",height);
    printf("First letter of your Name is  :- %c \n",f_letter);

    return 0;
}