#include <stdio.h>

// Function to check if a number is prime
int isPrime(int num) {
    int i;

    if (num <= 1)
        return 0;

    for (i = 2; i * i <= num; i++) {
        if (num % i == 0)
            return 0;  
    }
    return 1; 
}
int main() {
    int arr[50], n, i;
    int prime_count = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++) {
        if (isPrime(arr[i])) {
            prime_count++;
        }
    }
    printf("\nTotal number of prime numbers in the array = %d\n", prime_count);

    return 0;
}
