#include <stdio.h>
/*
分析题目：
1.A1是能被5整除的偶数和
2.A2是按输入顺序被5取余为1的数先减后加型
3.A3是被5取余为2的数的个数
4.A4是被5取余为3的数精确到小数点后1位的平均数
5.A5是能被5取余为4的数中最大数
*/

int main(void)
{
    int N, a[1001] = {0}, V[5] = {0}, cnt[5] = {0};
    if (scanf("%d", &N) != 1) return 1;

    double V4 = 0;
    for (int i = 0; i < N; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
        if (a[i] % 5 == 0 && a[i] % 2 == 0) {
            V[0] += a[i];
            cnt[0]++;
        }
        if (a[i] % 5 == 1) {
            if (cnt[1] % 2 == 0) {
                V[1] += a[i];
            }else {
                V[1] -= a[i];
            }
            cnt[1]++;
        }
        if (a[i] % 5 == 2) {
            cnt[2]++;
            V[2]++;
        }
        if (a[i] % 5 == 3) {
            V[3] += a[i];
            cnt[3]++;
        }
        if (a[i] % 5 == 4) {
            V[4] = (a[i] > V[4]) ? a[i] : V[4];
            cnt[4]++;
        }
    }
    int f = 1;
    for (int i = 0; i < 5; i++) {
        if (!f) putchar(' ');
        if (!cnt[i]) printf("N");
        else {
            if (i == 3) {
                V4 = V[3] * 1.0 / cnt[3];
                printf("%.1f", V4);
            }else {
                printf("%d", V[i]);
            }
        }
        f = 0;
    }
    printf("\n");

    return 0;
}
