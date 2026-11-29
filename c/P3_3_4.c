// 多路分支--switch-case语法
/*
switch case 的好处：
    当有多个条件判断时，不需要像if一样逐个比对，直接找符合条件的规则去匹配对应语法
    性能相对与if很快，在面对多个条件分支时语法更简洁
*/
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int input_0 = 0;
    scanf("%d", &input_0);
    switch (input_0)
    {
    case 1://当（）中的值 == 1时。case后面跟常量
        printf("One\n");
        break;//跳出switch
    case 2:
        printf("Two\n");
        break;
    case 3:
        printf("Three\n");
        break;// 如果此时没有break,则会一直执行下面的语句，找到遇见break为止
    default://其他情况，相当于else
        printf("什么玩意?");
        break;
    }
    return 0;
}
