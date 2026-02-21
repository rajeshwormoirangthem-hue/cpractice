#include<stdio.h>
int main () {
    int a;
    int b;
    int c;
    printf("enter the value of \n  a\n b\n c:");
    scanf("%d \n %d \n %d", &a,&b,&c);
    int rog = ((a + b + c) * (a - c));
    printf("rog = %d", rog);
    return 0;
} 