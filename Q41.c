#include <stdio.h>

int main() {
    int n, first, last, digits = 0, temp, swapped;
    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    last = temp % 10;


    while (temp > 0) {
        first = temp % 10;
        temp /= 10;
        digits++;
    }


    if (digits == 1) {
        printf("Swapped number: %d\n", n);
        return 0;
    }


    int middle = n % (int)pow(10, digits - 1);
    middle /= 10;


    swapped = last * (int)pow(10, digits - 1) + middle * 10 + first;

    printf("Swapped number: %d\n", swapped);
    return 0;
}