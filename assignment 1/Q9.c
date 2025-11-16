#include <stdio.h>

int main() {
    int arr[50], n, i;
    int t = 99;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Linear search for first occurrence of 99
    int p = -1;//position
    for (i = 0; i < n; i++) {
        if (arr[i] == t) {
            p = i;     
            break;          
        }
    }

    if (p != -1)
        printf("First occurrence of score 99 is at index %d.\n", p);
    else
        printf("Score 99 not found in the array.\n");

    return 0;
}
