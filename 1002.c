#include <stdio.h>

char* f(int x) {
    switch(x) {
        case 0 : return "ling\0";
        case 1 : return "yi\0";
        case 2 : return "er\0";
        case 3 : return "san\0";
        case 4 : return "si\0";
        case 5 : return "wu\0";
        case 6 : return "liu\0";
        case 7 : return "qi\0";
        case 8 : return "ba\0";
        case 9 : return "jiu\0";
        default : return "###\0";
    }
}

int main(void)
{
    char a[101];
    if (scanf("%100s", a) != 1) return 1;
    int sum = 0;
    for (int i = 0; a[i]; i++) sum += a[i] - '0';
    int cnt = 0, b[100];
    for (int j = 0; sum; j++) {
        b[j] = sum % 10;
        cnt++;
        sum /= 10;
    }
    int l = 1;
    for (int k = cnt - 1; k >= 0; k--) {
        if (!l) putchar(' ');
        printf("%s", f(b[k]));
        l = 0;
    }

    return 0;
}
