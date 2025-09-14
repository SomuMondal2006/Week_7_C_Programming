//Hackerrank: Recursive digit sum
//https://www.hackerrank.com/challenges/recursive-digit-sum/problem



#include <stdio.h>
#include <string.h>

long long digit_sum(char *s) {
    long long sum = 0;
    int i;
    for (i = 0; s[i] != '\0'; i++) {
        sum += (s[i] - '0');
    }
    return sum;
}

int super_digit(long long n) {
    if (n < 10) {
        return (int)n;
    }
    long long sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return super_digit(sum);
}

int main() {
    char n[100005];
    int k;

    scanf("%s %d", n, &k);

    long long sum = digit_sum(n);

    long long initial = sum * k;

    printf("%d\n", super_digit(initial));

    return 0;
}

