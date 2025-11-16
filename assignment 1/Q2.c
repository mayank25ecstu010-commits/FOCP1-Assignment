#include <stdio.h>
int HCF(int a, int b)
{
    // to find HCF
    while (b != 0) 
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int main() {
    int num1, num2;
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    int hcf = HCF(num1, num2);
    printf("HCF of %d and %d is %d.\n", num1, num2, hcf);
}