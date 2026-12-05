#include <stdio.h>
#include <string.h>

//这题第一个想到的就是链表，但是题目要求我们给出分数最大最小的两个人学号和姓名，用四个变量解决我认为更快

int main(void)
{
    int n;    //这里并不清楚题目为何不给上限
    if (scanf("%d", &n) != 1) return 1;

    char name[2][11], stnum[2][11];
    int maxGrade = 0, minGrade = 100;
    for (int i = 0; i < n; i++) {
        char Name[11], Stnum[11];
        int Grade;
        if (scanf("%10s %10s %d", Name, Stnum, &Grade) != 3) return 3;
        if (Grade >= maxGrade) {
            maxGrade = Grade;
            strcpy(name[0], Name);
            strcpy(stnum[0], Stnum);
        }
        if (Grade <= minGrade) {
            minGrade = Grade;
            strcpy(name[1], Name);
            strcpy(stnum[1], Stnum);
        }
    }
    printf("%s %s\n%s %s\n", name[0], stnum[0], name[1], stnum[1]);

    return 0;
}
