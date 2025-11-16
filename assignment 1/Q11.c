#include <stdio.h>
int main() {
    int scores[50], even_array[50], odd_array[50];
    int n, i;
    int even_count = 0, odd_count = 0;

    printf("Enter number of scores: ");
    scanf("%d", &n);

    printf("Enter %d scores:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    // Traverse and separate even/odd
    for (i = 0; i < n; i++) {
        if (scores[i] % 2 == 0) {
            even_array[even_count] = scores[i];
            even_count++;
        } else {
            odd_array[odd_count] = scores[i];
            odd_count++;
        }
    }
    printf("\nEven scores: ");
    for (i = 0; i < even_count; i++) {
        printf("%d ", even_array[i]);
    }

    printf("\nOdd scores: ");
    for (i = 0; i < odd_count; i++) {
        printf("%d ", odd_array[i]);
    }

    return 0;
}
