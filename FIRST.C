#include <stdio.h>
#include <stdlib.h>

int main() {
    int num1, num2, sum;
    char choice;
    do {
        // Input two integers
        printf("Enter first integer: ");
        scanf("%d", &num1);
        printf("Enter second integer: ");
        scanf("%d", &num2);

        // Calculate the sum
        sum = num1 + num2;

        // Output the result
        printf("The sum of %d and %d is %d\n", num1, num2, sum);

        printf("Do you want to perform another calculation? (y/n): ");
        scanf(" %c", &choice);
    } while (choice == 'y' || choice == 'Y');

    return 0;
}
