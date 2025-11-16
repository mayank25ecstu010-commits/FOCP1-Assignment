#include <stdio.h>
#include <math.h>
// Convert binary to decimal
int binaryToDecimal(long long binary) {
    int decimal = 0, i = 0;
    while (binary != 0) {
        int digit = binary % 10;
        decimal += digit * pow(2, i);
        binary /= 10;
        i++;
    }
    return decimal;
}
// Convert decimal to binary
long long decimalToBinary(int decimal) {
    long long binary = 0;
    int place = 1;
    while (decimal != 0) {
        int remainder = decimal % 2;
        binary += remainder * place;
        decimal /= 2;
        place *= 10;
    }
    return binary;
}
int main() {
    int choice;
    printf("Choose conversion:\n");
    printf("1. Binary to Decimal\n");
    printf("2. Decimal to Binary\n");
    scanf("%d", &choice);

    if (choice == 1) {
        long long binary;
        printf("Enter a binary number: ");
        scanf("%lld", &binary);
        printf("Decimal: %d\n", binaryToDecimal(binary));
    } else if (choice == 2) {
        int decimal;
        printf("Enter a decimal number: ");
        scanf("%d", &decimal);
        printf("Binary: %lld\n", decimalToBinary(decimal));
    } else {
        printf("Invalid choice.\n");
    }
    return 0;
}