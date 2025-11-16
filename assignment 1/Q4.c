#include <stdio.h>
//using a temporary variable
void swap_temp(int a, int b) {
    int t = a;
    a = b;
    b = t;
    printf("Temp: a=%d, b=%d\n", a, b);
}
//using arithmetic operations
void swap_arith(int a, int b) {
    a = a + b;
    b = a - b;
    a = a - b;
    printf("Arith: a=%d, b=%d\n", a, b);
}
//using bitwise XOR
void swap_xor(int a, int b) {
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("XOR: a=%d, b=%d\n", a, b);
}
//using pointers
void swap_ptr(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}
int main() {
    int x, y;
    scanf("%d %d", &x, &y);
    printf("Orig: x=%d, y=%d\n", x, y);

    swap_temp(x, y);
    swap_arith(x, y);
    swap_xor(x, y);

    swap_ptr(&x, &y);
    printf("Ptr: x=%d, y=%d\n", x, y);

    return 0;
}