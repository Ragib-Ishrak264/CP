#include <stdio.h>

int main() {
    int a, b, c, d;
    int max, second;

    // Input 4 integers
    printf("Enter 4 integers: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    // Initialize max and second
    if (a > b) {
        max = a;
        second = b;
    } else {
        max = b;
        second = a;
    }

    // Compare with c
    if (c > max) {
        second = max;
        max = c;
    } else if (c > second) {
        second = c;
    }

    // Compare with d
    if (d > max) {
        second = max;
        max = d;
    } else if (d > second) {
        second = d;
    }

    // Output the second highest
    printf("Second highest number is: %d\n", second);

    return 0;
}
