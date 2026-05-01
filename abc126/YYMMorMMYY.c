// https://atcoder.jp/contests/abc126/tasks/abc126_b
// AC

#include <stdio.h>

int isyy(int yy) {
    if (0 <= yy && yy <= 99) {
        return 1;
    }
    return 0;
}

int ismm(int mm) {
    if (1 <= mm && mm <= 12) {
        return 1;
    }
    return 0;
}

int main(void) {
    char S[5];
    scanf("%s", S);

    int YYMM = 0, MMYY = 0;
    int pre  = ((S[0]-'0') * 10) + (S[1]-'0');
    int post = ((S[2]-'0') * 10) + (S[3]-'0');

    if (isyy(pre) && ismm(post)) {
        YYMM = 1;
    }
    if (ismm(pre) && isyy(post)) {
        MMYY = 1;
    }

    if (YYMM == 1 && MMYY == 1) {
        printf("AMBIGUOUS");
    } else if (YYMM == 1) {
        printf("YYMM");
    } else if (MMYY == 1) {
        printf("MMYY");
    } else {
        printf("NA");
    }
    
    return 0;
}