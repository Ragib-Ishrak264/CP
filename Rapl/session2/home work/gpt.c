#include <stdio.h>

int main() {
    int ax[100], n, i;

    // Input the number of elements in the array
    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);

    // Input elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        printf("ax[%d] = ", i);
        scanf("%d", &ax[i]);
    }

    // --- i) Delete element at index 3 ---
    if (n > 3) {
        printf("\nDeleting element at index 3 (value: %d)...\n", ax[3]);
        for (i = 3; i < n - 1; i++) {
            ax[i] = ax[i + 1]; // Shift left
        }
        n--; // Reduce size
    } else {
        printf("\nCannot delete index 3, not enough elements.\n");
    }

    // Display array after deletion
    printf("Array after deletion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", ax[i]);
    }
    printf("\n");

    // --- ii) Insert a new element at index 5 ---
    int newElement;
    printf("\nEnter new element to insert at index 5: ");
    scanf("%d", &newElement);

    if (n < 100 && n >= 5) {
        for (i = n; i > 5; i--) {
            ax[i] = ax[i - 1]; // Shift right
        }
        ax[5] = newElement;
        n++; // Increase size

        // Show array after insertion
        printf("Array after inserting %d at index 5:\n", newElement);
        for (i = 0; i < n; i++) {
            printf("%d ", ax[i]);
        }
        printf("\n");
    } else {
        printf("Cannot insert at index 5. Array too small or full.\n");
    }

    return 0;
}
