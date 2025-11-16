#include <stdio.h>
//function to add two numbers using bitwise operators
int add(int x, int y) {
    while (y != 0) {
        int carry = x & y;
        x = x ^ y;
        y = carry << 1;
    }
    return x;
}
//function to subtract two numbers using add function and bitwise NOT
int subtract(int a, int b) {
    return add(a, add(~b, 1));
}

int main() {
    int num1, num2;
    scanf("%d %d", &num1, &num2);
    printf("%d\n", subtract(num1, num2));
    return 0;
}