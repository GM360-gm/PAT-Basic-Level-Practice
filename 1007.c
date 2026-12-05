#include <stdio.h>

int Prime(int a) {    //判断素数
    for (int i = 2; i * i <= a; i++) {
        if (a % i == 0) return 0;
    }
    return 1;
}

//相邻的素数差为2的个数，或许可以边找边计数
int main(void)
{
    int N, cnt = 0;
    if (scanf("%d", &N) != 1) return 1;
    for (int i = 1; i + 2 <= N; i++) {
        if (Prime(i) && (!Prime(i + 1)) && Prime(i + 2)) cnt++;
    }
    printf("%d\n", cnt);

    return 0;
}

