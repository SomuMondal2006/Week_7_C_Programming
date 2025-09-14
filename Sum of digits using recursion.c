//Sum of digits using recursion
//https://www.geeksforgeeks.org/problems/sum-of-digits1742/1



#include <stdio.h>

int sumOfDigits(int n) {
    if (n == 0)
        return 0;
    return (n % 10) + sumOfDigits(n / 10);
}

int main() {
    int n;

    scanf("%d", &n);

    printf("%d\n", sumOfDigits(n));
    
    return 0;
}

