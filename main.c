#include<stdio.h>
#include<conio.h>
void main(){
    int age;
    printf("enter your age here");
    scanf("%d",&age);
    if(age<18){
        printf("you are not eligible to vote");
         printf("\nThanks for visiting");
    }
    else{
        printf("you are eligible to vote");
        printf("\nThanks for visiting");
    }
}