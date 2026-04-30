#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Enter parentheses string: ");
    scanf("%s", str);

    char stack[100];
    int top = -1;

    for (int i = 0; str[i] != '\0'; i++) {

        char ch = str[i];

        if (ch == '(' || ch == '{' || ch == '[') {
            top++;
            stack[top] = ch;
        }

        else if (ch == ')' || ch == '}' || ch == ']') {

            if (top == -1) {
                printf("INVALID\n");
                return 0;
            }

            char topChar = stack[top];

            if ((ch == ')' && topChar == '(') ||
                (ch == '}' && topChar == '{') ||
                (ch == ']' && topChar == '[')) {
                top--; // pop
            } else {
                printf("INVALID\n");
                return 0;
            }
        }
    }

    if (top == -1)
        printf("VALID\n");
    else
        printf("INVALID\n");

    return 0;
}