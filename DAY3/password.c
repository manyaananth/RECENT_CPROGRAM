#include <stdio.h>
#include <string.h>

int main() {
    char password[100];

    printf("Enter password: ");
    scanf("%s", password);

    int length = strlen(password);

    int hasLower = 0;
    int hasUpper = 0;
    int hasDigit = 0;
    int hasSpecial = 0;

    // Check each character
    for (int i = 0; i < length; i++) {

        if (password[i] >= 'a' && password[i] <= 'z')
            hasLower = 1;

        else if (password[i] >= 'A' && password[i] <= 'Z')
            hasUpper = 1;

        else if (password[i] >= '0' && password[i] <= '9')
            hasDigit = 1;

        else if (password[i] == '!' || password[i] == '@' ||
                 password[i] == '#' || password[i] == '$' ||
                 password[i] == '%')
            hasSpecial = 1;
    }

    // Apply rules
    if (length < 6) {
        printf("WEAK\n");
    }
    else if (length >= 12 && hasLower && hasUpper && hasDigit && hasSpecial) {
        printf("VERY STRONG\n");
    }
    else if (length >= 8 && hasUpper && hasDigit) {
        printf("STRONG\n");
    }
    else {
        printf("MEDIUM\n");
    }

    return 0;
}