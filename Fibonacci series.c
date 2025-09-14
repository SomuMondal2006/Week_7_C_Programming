//Fibonacci series
//https://www.geeksforgeeks.org/problems/fibonacci-series-up-to-nth-term/0



#include <stdio.h>
#define MOD 1000000007

void Series(int n) {
    long long fib[n + 1];
    int i; 

    fib[0] = 0;
    fib[1] = 1;

    for (i = 2; i <= n; i++) {
        fib[i] = (fib[i - 1] + fib[i - 2]) % MOD;
    }

    for (i = 0; i <= n; i++) {
        printf("%lld ", fib[i]);
    }
}

int main() {
    int n;
    scanf("%d", &n);
    Series(n);
    return 0;
}

