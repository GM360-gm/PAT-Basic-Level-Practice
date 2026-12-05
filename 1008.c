#include <stdio.h>
//取模，做循环数组
int main(void)
{
    int N, M;
    if (scanf("%d %d", &N, &M) != 2) return 2;

    int o[101] = {0};
    //不允许写另外数组，不要在输入时就使用移动后的新数组
    for (int i = 0; i < N; i++) {
        if (scanf("%d", &o[i]) != 1) return 1;
    }
    int k = o[M % N];    //记住第M % N个数，以牺牲它为代价移动数组
    for (int j = 0; j < M; j++) {
        for (int l = 0; l < N; l++) {
            o[(M - l + N + j) % N] = o[(M - l - 1 + N + j) % N];
        }
    }
    o[2 * M % N] = k;
    int f = 1;
    for (int p = 0; p < N; p++) {
        if (!f) putchar(' ');
        printf("%d", o[p]);
        f = 0;
    }
    printf("\n");
    /*
    这串代码纯属于大力出奇迹了，其实可以直接输出移动后的位置的数组:
    for (int i = 0; i < N; i++) printf("%d", o[(N - M + i) % N]);
    */

    return 0;
}
