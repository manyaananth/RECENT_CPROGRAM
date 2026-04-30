#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);

    // Case: no students
    if (n == 0) {
        printf("NO STUDENTS\n");
        return 0;
    }

    char name[100][32];
    int attended[100], total[100];
    float percent[100];

    int eligible = 0, notEligible = 0;

    // Input + calculation
    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", name[i], &attended[i], &total[i]);
        percent[i] = (attended[i] * 100.0) / total[i];
    }

    int highIndex = 0, lowIndex = 0;

    // Output each student
    for (int i = 0; i < n; i++) {

        if (percent[i] >= 75.0) {
            printf("%s %.2f ELIGIBLE\n", name[i], percent[i]);
            eligible++;
        } else {
            printf("%s %.2f NOT-ELIGIBLE\n", name[i], percent[i]);
            notEligible++;
        }

        // Track highest (earliest if tie)
        if (percent[i] > percent[highIndex]) {
            highIndex = i;
        }

        // Track lowest (earliest if tie)
        if (percent[i] < percent[lowIndex]) {
            lowIndex = i;
        }
    }

    // Final summary (exact format)
    printf("TOTAL STUDENTS: %d ", n);
    printf("ELIGIBLE: %d ", eligible);
    printf("NOT-ELIGIBLE: %d ", notEligible);
    printf("HIGHEST ATTENDANCE: %s %.2f ", name[highIndex], percent[highIndex]);
    printf("LOWEST ATTENDANCE: %s %.2f\n", name[lowIndex], percent[lowIndex]);

    return 0;
}