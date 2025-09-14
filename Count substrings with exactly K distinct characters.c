//Count substrings with exactly K distinct characters
//https://www.geeksforgeeks.org/problems/count-number-of-substrings4528/1



#include <stdio.h>
#include <string.h>

#define MAX 1000006

long long atMostK(char *s, int n, int k) {
    int freq[26] = {0};
    int distinct = 0, left = 0;
    long long count = 0;
    int right; 

    for (right = 0; right < n; right++) {
        if (freq[s[right] - 'a'] == 0) {
            distinct++;
        }
        freq[s[right] - 'a']++;

        while (distinct > k) {
            freq[s[left] - 'a']--;
            if (freq[s[left] - 'a'] == 0) {
                distinct--;
            }
            left++;
        }

        count += (right - left + 1);
    }
    return count;
}

long long countExactlyK(char *s, int n, int k) {
    if (k == 0) return 0;
    return atMostK(s, n, k) - atMostK(s, n, k - 1);
}

int main() {
    char s[MAX];
    int k;

    strcpy(s, "abc");
    k = 2;
    printf("%lld\n", countExactlyK(s, strlen(s), k));

    strcpy(s, "aba");
    k = 2;
    printf("%lld\n", countExactlyK(s, strlen(s), k)); 

    strcpy(s, "aa");
    k = 1;
    printf("%lld\n", countExactlyK(s, strlen(s), k));

    return 0;
}

