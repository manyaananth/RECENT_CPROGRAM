#include <stdio.h>

int main() {
    int n, T;

    printf("Enter number of days: ");
    scanf("%d", &n);

    printf("Enter target average: ");
    scanf("%d", &T);

    int arr[n];

    printf("Enter step counts:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int left = 0, sum = 0;
    int maxLen = 0;
    int start = -1, end = -1;

    // Sliding window
    for (int right = 0; right < n; right++) {
        sum += arr[right];  // expand window

        // shrink window if average < T
        while (left <= right && sum < T * (right - left + 1)) {
            sum -= arr[left];
            left++;
        }

        // check valid window
        if (sum >= T * (right - left + 1)) {
            int len = right - left + 1;

            if (len > maxLen) {
                maxLen = len;
                start = left;
                end = right;
            }
        }
    }

    // Output
    if (maxLen > 0) {
        printf("LONGEST STREAK: %d DAYS / START DAY: %d / END DAY: %d\n",
               maxLen, start + 1, end + 1); // +1 for 1-based index
    } else {
        printf("NO STREAK\n");
    }

    return 0;
}