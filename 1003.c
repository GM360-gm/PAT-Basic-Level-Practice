#include <stdio.h>

/*
根据题目情景我们很难判断这个规则该如何去执行，可以先尝试模拟，再找出规律。
规则1.规定我们只允许字符串中出现PAT这三种字符；
规则2.规定我们只有形如xPATx的字符串才可通过，且x是空字符串或是仅由A组成的字符串；
规则3.最为晦涩难懂，但通过‘如果’一词我们可以相信它这一规则是附加的，以规则1.2.为基础，如果aPbTc通过成功，那么aPbATca也是成功的。
停留在表面是看不出规律的，所以不妨动手模拟一下或许能找到规律：
PAT->通过成功->a='\0',b='A',c='\0'->PAAT允许通过
APATA->通过成功->a='A',b='A',c='A'->APAATAA允许通过
APAATAA->通过成功->a='A',b='AA',c='AA'->APAAATAAA允许通过
可以发现
不论是用规则2.的对称形式来还是通过迭代推出的答案，似乎都有一个共同的规律(我们不妨用a,b,c分别代表各自区域出现A的频数)，那就是a * b = c;
*/
int Pairing(char* s) {
    int P = 0, T = 0, a = 0, b = 0, c = 0;
    for (int i = 0; s[i]; i++) {
        if (s[i] != 'P' && s[i] != 'A' && s[i] != 'T') return 0;
        if (s[i] == 'A' && P == 0 && T == 0) a++;
        if (s[i] == 'A' && P == 1 && T == 0) b++;
        if (s[i] == 'A' && P == 1 && T == 1) c++;
        if (s[i] == 'P') P++;
        if (s[i] == 'T') T++;
    }
    if (P > 1 || T > 1) return 0;
    if (P == 0 || T == 0) return 0;
    return a * b == c && b != 0;
}

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 1;
    for (int i = 0; i < n; i++) {
        char s[101];
        if (scanf("%100s", s) != 1) return 1;
        printf(Pairing(s) ? "YES\n" : "NO\n");
    }

    return 0;
}
