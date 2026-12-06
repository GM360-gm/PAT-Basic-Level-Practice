#include <stdio.h>

int main(void)
{
    int x, k;    //系数，指数
    int f = 1, cnt = 0;    //cnt记录输出次数，为0就输出0 0
    while (scanf("%d %d", &x, &k) == 2) {    //输入结束直接EOF结束循环
        if (k == 0) break;
        if (!f) putchar(' ');
        printf("%d %d", x * k, k - 1);
        cnt++;
        f = 0;
    }
    if (cnt == 0) printf("0 0");    //零多项式输出0 0

    return 0;
}
