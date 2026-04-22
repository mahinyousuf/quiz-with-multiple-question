#include <stdio.h>
#include <stdlib.h>

int main() {
    int fromBase, toBase;
    char number[50];
    int decimal;

    printf("=== Number System Converter ===\n");
    printf("Supported bases: 2 (Binary), 8 (Octal), 10 (Decimal), 16 (Hexadecimal)\n");

    printf("Enter base of input number: ");
    scanf("%d", &fromBase);

    printf("Enter the number: ");
    scanf("%s", number);

    printf("Enter base to convert into: ");
    scanf("%d", &toBase);

    // Step 1: Convert input to decimal
    decimal = (int)strtol(number, NULL, fromBase);

    // Step 2: Convert decimal to target base
    if (toBase == 10) {
        printf("Result = %d\n", decimal);
    } 
    else if (toBase == 2) {
        int binary[32], i = 0;
        while (decimal > 0) {
            binary[i++] = decimal % 2;
            decimal /= 2;
        }
        printf("Result = ");
        for (int j = i - 1; j >= 0; j--) {
            printf("%d", binary[j]);
        }
        printf("\n");
    } 
    else if (toBase == 8) {
        printf("Result = %o\n", decimal);
    } 
    else if (toBase == 16) {
        printf("Result = %X\n", decimal);
    } 
    else {
        printf("Invalid target base!\n");
    }

    return 0;
}