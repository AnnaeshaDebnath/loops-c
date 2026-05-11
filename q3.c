
#include <stdio.h>
int main() {
    long long num;
    int digit, target, count = 0;
    printf("Enter a number and the digit to find: ");
    scanf("%lld %d", &num, &target);

    long long temp = num; 
    while (temp > 0) {
        digit = temp % 10;
        if (digit == target) count++;
        temp /= 10;
    }

    if (count > 0) printf("Digit %d is present %d times.\n", target, count);
    else printf("Digit %d is not present.\n", target);
    return 0;
}