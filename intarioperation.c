#include<stdio.h>
int main() {
    int a = 1;
    int b = 2;
    int temp = a+b;
    a=temp-a;
    b=temp-b;
    printf("a=%d,b=%d \n",a,b);
    return 0;
}