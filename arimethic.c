#include<stdio.h>
int main () {
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    printf("enter the value of \n  a\n b\n c\n d\n e\n f\n g:");
    scanf("%d %d %d %d %d %d %d", &a,&b,&c,&d,&e,&f,&g);
    int rog = ((a + b + c + d + e + f + g )  * (a - c));
    printf("rog = %d", rog);
    return 0;
} 