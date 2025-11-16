#include <stdio.h>
int main() {
    int arr[100], n, i, element, position;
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
    printf("\n\nEnter element to insert: ");
    scanf("%d", &element);

    printf("Choose insertion position:\n");
    printf("1. Front\n2. Middle (any index)\n3. End\n");
    printf("Enter your choice: ");
    int choice;
    scanf("%d", &choice);

    switch (choice) {
        case 1:  // Insert at front
            position = 0;
            break;

        case 2:  // Insert at any middle position
            printf("Enter the index (0 to %d): ", n);
            scanf("%d", &position);
            if (position < 0 || position > n) {
                printf("Invalid position!\n");
                return 0;
            }
            break;

        case 3:  // Insert at end
            position = n;
            break;

        default:
            printf("Invalid choice!\n");
            return 0;
    }
    for (i = n; i > position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position] = element;
    n++;
    printf("\nArray After Insertion: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
