#include <stdio.h>

int main() {
    int n1, n2, res = 0;
    char operation;

    printf("Enter 2 Numbers : ");
    scanf("%d %d", &n1, &n2);

    printf("Enter Operation (+, -, *, /) : ");
    scanf(" %c", &operation);

    switch (operation) {
        case '+':
            res = n1 + n2;
            printf("%d", res);
            break;

        case '-':
            res = n1 - n2;
            printf("%d", res);
            break;

        case '*':
            res = n1 * n2;
            printf("%d", res);
            break;

        case '/':
            if (n2 != 0) {
                res = n1 / n2;
                printf("%d", res);
            } else {
                printf("Error: Cannot divide by zero");
            }
            break;

        default:
            printf("Invalid Operation");
    }

    return 0;
}
