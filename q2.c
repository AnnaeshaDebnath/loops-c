#include <stdio.h>

int main() {
    int num, digit, sumEven = 0, mulOdd = 1, hasOdd = 0;
    printf("Enter a six digit number: ");
    scanf("%d", &num);

    for(int i = 0; i < 6; i++) {
        digit = num % 10;
        if (digit % 2 == 0) sumEven += digit;
        else {
            mulOdd *= digit;
            hasOdd = 1;
        }
        num /= 10;
    }

    printf("Sum of even digits: %d\n", sumEven);
    printf("Multiplication of odd digits: %d\n", hasOdd ? mulOdd : 0);
    return 0;
}