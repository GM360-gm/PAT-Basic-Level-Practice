#include <stdio.h>

enum V{
    ling,yi,er,san,si,wu,liu,qi,ba,jiu
};


int main(void)
{
    char n[100];    //n用字符串存，int可能会溢出
    if (scanf("%100s", n) != 1) return 1;    //%100s限制读取宽度

    int sum = 0;
    for (int i = 0; n[i]; i++) {    //注：n[i] = '0'并不会终止循环
        sum += n[i] - '0';
    }

    char c[10];
    snprintf(c, sizeof(c), "%d", sum);    //写入字符串
    int f = 1;
    char* p[] = {"ling","yi","er","san","si","wu","liu","qi","ba","jiu"};
    for (int j = 0; c[j]; j++) {
        if (!f) putchar(' ');
        printf("%s", p[c[j] - '0']);    //通过枚举enum来解决
        /*switch(c[j]) {    //通过switch来解决
            case '0' : printf("ling"); break;
            case '1' : printf("yi"); break;
            case '2' : printf("er"); break;
            case '3' : printf("san"); break;
            case '4' : printf("si"); break;
            case '5' : printf("wu"); break;
            case '6' : printf("liu"); break;
            case '7' : printf("qi"); break;
            case '8' : printf("ba"); break;
            case '9' : printf("jiu"); break;
            default : return 1;
        }*/
        f = 0;
    }
    printf("\n");

    return 0;
}
