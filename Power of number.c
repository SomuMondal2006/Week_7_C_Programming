//Power of number
//https://www.geeksforgeeks.org/problems/power-of-numbers-1587115620/1



#include <stdio.h>
#include <math.h>

int reverse(int n) {
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return rev;
}

int main() {
    int n;
    scanf("%d", &n);

    int rev = reverse(n);
    int result = (int)pow(n, rev);  

    printf("%d\n", result);
    return 0;
}

