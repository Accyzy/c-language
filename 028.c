//goto语句
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    printf("hehe\n");
    goto next; //goto 会直接跳转到标签处
    printf("haha\n"); //haha被忽略，永远不会打印
next: //标签名可以自己取（命名规则跟变量名一致：字母 下横杠 数字（数字不能放在开头）
    printf("heihei\n");

    //again: //标签名可以放在goto语句前
    //printf("hehe\n");
    //printf("haha\n");
    //goto again;
    //这个是死循环


    //恶搞关机小程序
    //字符数组
    char input[20] = {0};
    system("shutdowm -s -t 120");
back:
    printf("请注意, 你的电脑在1分钟内关机, 如果输入: 我是猪, 就取消关机\n");
    scanf("%s",input);
    //两个字符串比较相等使用strcmp
    if (strcmp(input,"我是猪") == 0)
    {
        system("shutdowm -a");
        printf("你很乖, 给你取消关机了\n");
    }
    else
    {
        goto back;
    }


    //也可以不用goto语句
    //字符数组
    char input[20] = {0};
    system("shutdowm -s -t 120");
    while (1)
    {
        printf("请注意, 你的电脑在1分钟内关机, 如果输入: 我是猪, 就取消关机\n");
    scanf("%s",input);
    //两个字符串比较相等使用strcmp
    if (strcmp(input,"我是猪") == 0)
    {
        system("shutdowm -a");
        printf("你很乖, 给你取消关机了\n");
        break;
    }

    }

    return 0;
}