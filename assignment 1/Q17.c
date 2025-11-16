#include <stdio.h>
int main() {
    int arr[100], n, i, position, choice;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("\nOriginal Array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\nChoose deletion position:\n");
    printf("1. Delete from Front\n");
    printf("2. Delete from Middle (any index)\n");
    printf("3. Delete from End\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:  // Delete from front
            position = 0;
            break;

        case 2:  // Delete from middle
            printf("Enter index to delete (0 to %d): ", n - 1);
            scanf("%d", &position);
            if (position < 0 || position >= n) {
                printf("Invalid index!\n");
                return 0;
            }
            break;

        case 3:  // Delete from end
            position = n - 1;
            break;

        default:
            printf("Invalid choice!\n");
            return 0;
    }
    for (i = position; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;  
    printf("\nArray After Deletion: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

