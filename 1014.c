#include <stdio.h>
/*
这题不管怎么写都特别麻烦
*/
int main(void)
{
    char s[4][61];
    if (scanf("%60s %60s %60s %60s", s[0], s[1], s[2], s[3]) != 4) return 4;

    int cnt = 0, someday = 0, sometime = 0;
    for (int i = 0; s[0][i] && s[1][i]; i++) {
        if (s[0][i] == s[1][i]) {
            if (cnt == 1) {
                if (s[0][i] >= '0' && s[0][i] <= '9') {
                    sometime = s[0][i] - '0';
                    cnt++;
                    break;
                }else if (s[0][i] >= 'A' && s[0][i] <= 'N') {
                    sometime = s[0][i] - 'A' + 10;
                    cnt++;
                    break;
                }
            }
            if (s[0][i] >= 'A' && s[0][i] <= 'G' && cnt == 0) {
                someday = s[0][i] - 'A' + 1;
                cnt++;
            }
        }
    }
    cnt = 0;
    for (int i = 0; s[2][i] && s[3][i]; i++) {
        if (s[2][i] == s[3][i]) {
            if ((s[2][i] >= 'a' && s[2][i] <= 'z') || (s[2][i] >= 'A' && s[2][i] <= 'Z')) {
                cnt = i;
                break;
            }
        }
    }
    char c[7][4] = {"MON", "TUE", "WED", "THU", "FRI", "SAT", "SUN"};

    printf("%s %02d:%02d", c[someday - 1], sometime, cnt);

    return 0;
}
