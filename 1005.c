#include <stdio.h>

/*
当这个数已被路过，便不必计算；
那么就可以标记已路过的数，开大数组作哈希表
*/
int pass[100000];

int main(void)
{
    int K;
    if (scanf("%d", &K) != 1) return 1;

    int put[100] = {0};    //用来存输入的待验证的数
    for (int i = 0; i < K; i++) {
        int n;
        if (scanf("%d", &n) != 1) return 1;
        put[i] = n;    //别丢了输入的数
        if (pass[n] != 1) {    //没被路过的数才对它进行运算下一个数
            while (n != 1) {    
                n = (n % 2 == 0) ? n / 2 : (3 * n + 1) / 2;
                if (pass[n] == 1) break;    //已路过的数不对它进行运算下一个数
                pass[n] = 1;    //已路过的数标记为一
            }
        }
    }
    //验证结束，现在只需要从大到小输出没被标记的数即可，至于如何找在输入中没被标记的数，这就需要用到哈希表来解决了
    int cnt = 0, Key[100] = {0};    //计关键数的个数,以及存关键数的数组
    for (int j = 0; j < K; j++) {
        if (pass[put[j]] != 1) 
            Key[cnt++] = put[j];
    }
    //Key数组中为乱序，泡沫排序一下即可输出
    while (1) {
        int c = 0;
        for (int p = 0; p + 1 < cnt; p++) {
            if (Key[p] < Key[p + 1]) {
                int t = Key[p];
                Key[p] = Key[p + 1];
                Key[p + 1] = t;
            }else c++;
        }
        if (c == cnt - 1) break;
    }
    int k = 1;
    for (int q = 0; q < cnt; q++) {
        if (!k) putchar(' ');
        printf("%d", Key[q]);
        k = 0;
    }
    printf("\n");

    return 0;
}
