#include <stdio.h>
int main() {
    int num;
    int remainder;
    int result;
    printf("Enter an integer number: ");
    scanf("%d", &num);
    remainder = num % 2;
    result = num - 5;
    printf("Remainder when divided by 2: %d\n", remainder);
    printf("Result after subtracting 5: %d\n", result);
    return 0;
}
