#include <stdio.h>
int main() {
    int arr[100], n, i, j;
    int foundDuplicate = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("\nDuplicate elements: ");
    int printed[100] = {0};
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j] && printed[i] == 0) {
                
                // Print only once per duplicate value
                printf("%d ", arr[i]);
                foundDuplicate = 1;

                // Mark all positions of this number as printed
                for (int k = j; k < n; k++) {
                    if (arr[k] == arr[i])
                        printed[k] = 1;
                }

                break;
            }
        }
    }
    if (!foundDuplicate)
        printf("-1");

    return 0;
}
