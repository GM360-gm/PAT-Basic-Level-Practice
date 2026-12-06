#include <stdio.h>

int Prime(int x) {
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return 0;
    }
    return 1;
}

int main(void)
{
    int M, N;
    if (scanf("%d %d", &M, &N) != 2) return 2;

    int cnt = 0, f = 1, k = 0;
    for (int i = 1; cnt <= N; i++) {
        if (Prime(i)) {
            cnt++;
            if (k == 10) printf("\n");
            if (cnt > M) {
                if (!f && k != 10) putchar(' ');
                else k = 0;
                k++;
                printf("%d", i);
                f = 0;
            }
        }
    }
    printf("\n");

    return 0;
}
