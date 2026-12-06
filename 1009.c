#include <stdio.h>
#include <string.h>
/*
这题想在输入时就截断它是做不到的，作者本人试过好几遍了
所以只能先读完整的字符串，再逐字逐句赋给新数组
*/
int main(void)
{
    char c[81][81];    //这里选择二维数组较为方便
    if (scanf("%[^\n]", c[0]) != 1) return 1;    //%[^\n]读到换行，注意%s或%80s均只能读到空格就停止
    int j = 1, k = 0;    //新数组的下标
    for (int i = 0; c[0][i]; i++) {
        if (c[0][i] == ' ') {
            c[j][k] = '\0';    //遇到空格一个单词字符串的结束，别忘了给他字符串的标志
            j++;
            k = 0;
            continue;
        }
        c[j][k++] = c[0][i];
    }
    int f = 1;
    for (int i = j; i > 0; i--) {
        if (!f) putchar(' ');
        printf("%s", c[i]);
        f = 0;
    }
    printf("\n");

    return 0;
}
