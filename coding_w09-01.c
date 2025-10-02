#include <stdio.h>

int main() {
    int start, stop, i;

    printf("Enter start number: ");
    scanf("%d", &start);

    printf("Enter stop number: ");
    scanf("%d", &stop);

    if (start == stop) {
        printf("Your Start number is equal to Stop number, please try again!\n");
    }
    else if (start > stop) {
        printf("Your Start number is greater than Stop number, please try again!\n");
    }
    else {
        printf("Start number is %d and stop number is %d\n", start, stop);
        printf("------------------\n");

        printf("Sequence from start to stop: ");
        for (i = start; i <= stop; i++) {
            printf("%d ", i);
        }
        printf("\nThank you.\n");
    }
    return 0;
}