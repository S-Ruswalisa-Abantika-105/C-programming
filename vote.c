#include<stdio.h>
int main(){
    int age;

    printf("Enter you age:");
    scanf("%d",&age);

    if(age>=18 && age<=100){
        printf("Eligible to vote\n");
    }
    else
    {
        printf("not eligible to vote\n");
    }
    return 0;
}