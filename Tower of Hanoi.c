//Tower of Hanoi
//https://www.geeksforgeeks.org/problems/tower-of-hanoi-1587115621/1



#include <stdio.h>
#include <math.h>

void towerOfHanoi(int n, int from, int to, int aux) {
    if (n == 0) return;

    towerOfHanoi(n - 1, from, aux, to);

    printf("move disk %d from rod %d to rod %d\n", n, from, to);

    towerOfHanoi(n - 1, aux, to, from);
}

long long countMoves(int n) {
    if (n == 0) return 0;
    return (1LL << n) - 1; 
}

int main() {
    int n;
    scanf("%d", &n);
    
    printf("%lld\n", countMoves(n));  
    
    towerOfHanoi(n, 1, 3, 2);   
    
    return 0;
}

