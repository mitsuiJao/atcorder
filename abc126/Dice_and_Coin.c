// https://atcoder.jp/contests/abc126/tasks/abc126_c
// AC

#include <stdio.h>
#include <stdlib.h>

// a^b
int pow(int a, int b) {
    if (b == 0) return 1;

    int t = a;
    for (int i = 1; i < b; i++) {
        t *= a;
    }
    return t;
}

int gcd (int a, int b) {
    return b == 0 ? a : gcd(b, a % b); // ユークリッド互除法
}

int lcm (int a, int b) {
    return a / gcd(a, b) * b;
}

int lcm_array (int *denominator, int n){
    int result = denominator[0];
    for (int i = 1; i < n; i++) {
        result = lcm(result, denominator[i]);
    }
    return result;
}

int main(void) {
    int N, K;
    scanf("%d %d", &N, &K);

    int *denominator = (int*)calloc(N, sizeof(int));
    int count, score;
    for (int i = 0; i < N; i++) {
        score = i+1; count = 0;
        while (score < K) {
            score *= 2;
            count++;
        }

        denominator[i] = N * pow(2, count);
    }

    int common = lcm_array(denominator, N);
    int numerator = 0;

    for (int i = 0; i < N; i++) {
        numerator += common / denominator[i];
    }
    
    double result = (double)numerator / (double)common;
    printf("%.14lf", result);

    free(denominator);
    return 0;
}