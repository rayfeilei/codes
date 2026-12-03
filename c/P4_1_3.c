// do-while循环--在执行前不检查，执行后如果满足条件，继续执行，不满足则break循环
#include <stdio.h>
int main(int argc, char const *argv[])
{
    /* do-while循环：
    do 
    {
        循环语句
    } while ( 条件 )；
    */
    int a = 0;
    int n = 0;
    scanf("%d", &a);
    do
    {
        n++;
        a /= 10;
    } while ( a>0 );
    printf("a是%d位数", n);
    return 0;
}
