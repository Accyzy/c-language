#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//game函数是拿来玩游戏的函数
void game()
{
    int guess = 0;
    time_t start, end;   // 新增：存放开始、结束时间
    start = time(NULL);  // 新增：记录游戏开始时间

    //1.生成一个随机数
    int r = rand()%100+1; // %100得到的余数是0~99，再加一就变成1~100
    //printf("%d\n", r);
    //2.猜数字
    //想要增加次数限制的话，我们可以增加一个变量，这里暂且用count，放到循环条件里，然后自减直到0就好了
    int count = 5;//代表有五次机会
    while (count) //为1的话默认为真，会无限循环下去，直到猜对
    {
        printf("你还有%d次机会",count);
        printf("请猜数字：");
        scanf("%d", &guess);
        if (guess > r)
        {
            printf("猜大了\n");
        }
        else if (guess < r)
        {
            printf("猜小了\n");
        }
        else
        {
            printf("恭喜你，猜对了\n");
            break;
        }
        count--;
    }
    if (count == 0)
    {
        printf("很遗憾，5次机会使用完，游戏结束\n");
    }
    // 新增：计算并打印用时
    end = time(NULL);
    printf("本局游戏用时：%.0f 秒\n\n", difftime(end, start));
}
int main()
{
    int input = 0;
    srand((unsigned int)time(NULL));//设置随机种子，不要放在循环里面，最好放在main函数里
    do
    {
        printf("------------------------------\n");
        printf("---------   1. play   --------\n");
        printf("---------   0. exit   --------\n"); // 顺便帮你把原来的eixt拼写错误改成exit
        printf("------------------------------\n");
        printf("请选择：");
        scanf("%d",&input);
        switch (input)
        {
        case 1:
            game(); //玩游戏的函数
            break;
        case 0:
            printf("退出游戏\n");
            break;
        default:
            printf("选择错误，请重新选择\n");
            break;
        }
    } while (input);
    return 0;
}
