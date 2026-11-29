// 成绩等级转换
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int grade = 0;
    scanf("%d", &grade);
    grade /= 10;
    switch (grade)
    {
    case 10:
    case 9:
        printf("A\n");
        break;
    case 8:
        printf("B\n");
        break;
    case 7:
        printf("C\n");
    case 6:
        printf("D\n");
    default:
        printf("F\n");
        break;
    }
    printf("%d", 96/10);
    return 0;
}
