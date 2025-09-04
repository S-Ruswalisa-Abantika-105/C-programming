//declare and initialize variables of all basic data type
#include <stdio.h>
 int main(){ //Basic data type 
    int interger=10;
    float floatNum=3.14;
    double doubleNum=3.1415965;
    char character='a';
    short shortNum=32000;
    long longNum=123456789;
    long long veryLongNum=1234567890123;
    unsigned int uInt=4000;

    printf("Interger: %d\n", interger);
    printf("Float: %f\n", floatNum);
    printf("Double: %lf\n", doubleNum);
    printf("char: %c\n", character);
    printf("Short: %d\n", shortNum);
    printf("long: %ld\n", longNum);
    printf("long long: %lld\n", veryLongNum);
    printf("unsigned: %u\n", uInt);

    return 0;
    
 }