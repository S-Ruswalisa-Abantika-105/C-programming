#include <stdio.h>
int main(){
    int integerType;
    char charType;
    float floatType;
    double doubleType;

    printf("size of int is: %u byter\n", sizeof(integerType));
    printf("size of char is: %u byter\n", sizeof(charType));
    printf("size of float is: %u byter\n", sizeof(floatType));
    printf("size of double is: %u byter\n", sizeof(doubleType));
     
    return 0;
}