#include <stdio.h>
#include <math.h>
int armstrong(int num)
{
    int originalNum, remainder, result = 0, n = 0;
    originalNum = num;

    // Count number of digits
    while (originalNum != 0)
     {
        originalNum /= 10;
        ++n;
     }

    originalNum = num;

    // Calculate the sum of the nth powers of its digits
    while (originalNum != 0) {
        remainder = originalNum % 10;
        result += pow(remainder, n);
        originalNum /= 10;
    }

    // Check if the number is an Armstrong number
    if (result == num)
        return 1;
    else
        return 0;
}
int main() {
    int num1;
    printf("Enter an integer: ");
    scanf("%d", &num1);

    if (armstrong(num1))
        printf("%d is an Armstrong number.\n", num1);
    else
        printf("%d is not an Armstrong number.\n", num1);

    return 0;
}