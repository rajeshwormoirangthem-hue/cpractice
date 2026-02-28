#include <stdio.h>
int main() {
    /*
    == (is equal to)
    >
    <
    >=
    <=
    */
    /*
    && (and)
    || (or) 
    */
    // +, -, *, / ;
    char c;
    int a, b, result;
    printf("1. Addition (a)\n2. Subtraction (b)\n3. Multiplication (c)\n4. Division (d)\n\nEnter the operation: ");
    scanf("%c", &c);
    printf("Provide the numbers (in the format of 'a b'): ");
    scanf("%d %d", &a, &b);
    //addition
    /*if (c == 'a') 
        result = a + b;
    //sub
    else if (c == 'b') 
        result = a - b;
    else if (c == 'c') 
        result = a * b;
    else 
        result = a / b;*/
    switch (c) {
        case 'a':
            result = a + b;
            break;
        case 'b':
            result = a - b;
            break;
        case 'c':
            result = a * b;
            break;
        case 'd': // else if (c == 'd')
        default: //else {}
            result = a / b;
            break;
    }
    printf("Result: %d", result);
    return 0;
}