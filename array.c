#include <stdio.h>

int main()
{
    int arr[10], n, i, largest;

    printf("Provide the size of the array: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Provide the %d-indexed element: ", i);
        scanf("%d", &arr[i]);
    }

    largest = arr[0];   // assume first element is largest

    for (i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("The largest element is: %d", largest);

    return 0;
}