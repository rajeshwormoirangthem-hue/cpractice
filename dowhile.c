#include <stdio.h>
int main() {
    int choice, a, b, c;
    do {
      printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Exit\n\nProvide the option: ");
      scanf("%d", &choice);
      /*
      if choice is 1 
      7
      */
      if (choice >= 1 && choice <= 4) {
        printf("Provide a & b: ");
        scanf("%d %d", &a, &b);
      }
      switch (choice) {
        case 1:
            c = a + b;
            printf("Result = %d\n", c);
            break;
        case 2:
            c = a -b;
            printf("Result = %d\n", c);
            break;
        case 3: 
            c = a *b;
            printf("Result = %d\n", c);
            break;
        case 4:
            if (b == 0) {
                printf("Can't divide a number with zero!\n");
            }
            else {
                c = a / b;
                printf("Result = %d\n", c);
            }
            break;
        case 5:
            break;
        default:
            printf("Invalid option!\n");
      }
    }
    while (choice != 5);
    return 0;
}