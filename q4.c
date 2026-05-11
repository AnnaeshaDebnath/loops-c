#include <stdio.h>

int main() {
    int n, digit, sum = 0;
    printf("Enter an integer n: ");
    scanf("%d", &n);

    printf("Digits (Right to Left): ");
    while (n > 0) {
        digit = n % 10;
        printf("%d ", digit);
        sum += digit;
        n /= 10;
    }

    printf("\nSum of digits: %d", sum);
    if (sum % 9 == 0) printf("\nDivisible by 9: Yes\n");
    else printf("\nDivisible by 9: No\n");
    
    return 0;
}
