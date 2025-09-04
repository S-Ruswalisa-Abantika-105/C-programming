//perform add,sub,multi,divi of two number
#include  <stdio.h>
int main(){
    int n1,n2;

    printf("enter two number: ");
    scanf("%d %d",&n1,&n2);

    printf("\nResults:\n");
    printf("Addition: %d\n",n1+n2);
    printf("Subtraction: %d\n",n1-n2);
    printf("Multiplication: %d\n",n1*n2);
    printf("Division: %d\n",n1 / n2);
     printf("Division: error! division by zero not allowed.\n");
    return 0;
}