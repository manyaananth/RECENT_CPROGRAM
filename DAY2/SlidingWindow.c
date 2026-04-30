#include <stdio.h>

int main() {
    int n, target;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter sorted elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter target sum: ");
    scanf("%d", &target);

    int found = 0;

    int left = 0;
    int right = n - 1;

    while (left < right) {
        int sum = arr[left] + arr[right];

        if (sum == target) {
            printf("PAIR FOUND: %d AND %d\n", arr[left], arr[right]);
            found = 1;
            break;
        } 
        else if (sum < target) {
            left = left + 1;
        } 
        else {
            right = right - 1;
        }
    }

    if (found == 0) {
        printf("NO PAIR FOUND\n");
    }

    return 0;
}