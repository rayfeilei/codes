// while循环♻️
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int x;
    int n = 0;
    scanf("%d", &x);
    while ( x > 0)
    {
        n++;
        x/=10;
    }
    printf("你输入的数字是%d位数\n", n);
    return 0;
}
