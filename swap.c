#include<stdio.h>   
int main() {
    int a = 1;
    int b = 2;
    int c = 3;
    int d = 4;
    int mit = a;
    a = b;
    b = c;
    c = d;
    d = mit;
    printf("a = %d \n , b = %d \n , c = %d \n , d = %d", a, b, c, d);
    return 0;
}   