#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 1;
    int Bnum = n / 100;
    int Snum = n % 100 / 10;
    int Gnum = n % 10;
    for (int i = 0; i < Bnum; i++) printf("B");
    for (int i = 0; i < Snum; i++) printf("S");
    for (int i = 1; i <= Gnum; i++) printf("%d", i);
    printf("\n");

    return 0;
}
