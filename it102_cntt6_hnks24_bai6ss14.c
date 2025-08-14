#include <stdio.h>
bool isPerfectNumber(int n) {
    if (n <= 0) return false;
    int sum = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }
    return sum == n;
}
int main() {
    int num1, num2;
    printf("Enter the first integer: ");
    scanf("%d", &num1);
    printf("Enter the second integer: ");
    scanf("%d", &num2);
    if (isPerfectNumber(num1)) {
        printf("%d is a perfect number.\n", num1);
    } else {
        printf("%d is not a perfect number.\n", num1);
    }
    if (isPerfectNumber(num2)) {
        printf("%d is a perfect number.\n", num2);
    } else {
        printf("%d is not a perfect number.\n", num2);
    }
    return 0;
}
