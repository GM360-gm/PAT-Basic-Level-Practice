/*
 * 1001 害死人不偿命的(3n+1)猜想
 * 思路：按题目定义模拟，偶数减半，奇数走 (3n+1)/2，累计步数到 1 为止。
 * 时间：O(log n)    空间：O(1)
 */
#include <stdio.h>

int main(void) 
{
    int n, cnt = 0;
    scanf("%d", &n);
    while (n != 1) {
        n = (n % 2 == 0) ? n / 2 : (3 * n + 1) / 2;
        cnt++;
    }
    printf("%d\n", cnt);

    return 0;
}
