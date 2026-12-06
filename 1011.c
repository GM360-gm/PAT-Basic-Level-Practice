#include <stdio.h>

int main(void)
{
    int T;
    if (scanf("%d", &T) != 1) return 1;

    long long A, B, C;    //在题目所给的区间就该想到这里如果用int是会溢出的
    for (int i = 1; i <= T; i++) {
        if(scanf("%lld %lld %lld", &A, &B, &C) != 3) return 3;
        printf("Case #%d: %s\n", i, (A + B > C) ? "true" : "false");
    }

    return 0;
}
