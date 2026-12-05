//59.【函数】嵌套调用和链式访问
#include <stdio.h>
#include <stdbool.h>
#include <string.h>

//函数的嵌套调用：C语言支持函数的嵌套调用，但不支持函数的嵌套定义（一个函数里不能直接定义另一个函数）

//闰年的判断函数
bool is_leap_year(int y)
{
    if (((y % 4 == 0) && (y % 100 != 0) || y % 400 == 0))
        return true;
    else
        return false;
}

//年度月份的天数判断
int get_days_of_month(int y, int m)
{
    int day[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    //           0 1  2  3  4  5  6  7  8  9  10 11 12   多设置一个0，可以让下标与月份对齐
    int d = day[m];
    //if 里面嵌套调用了闰年判断函数
    if (is_leap_year(y) && m == 2) //闰年的2月就28+1=29天
    {
        d += 1;
    }
    return d;
}


int main()
{
    //写函数前可以先写使用方市，这样有助于你理解这个函数要怎么实现
    int year = 0;
    int month = 0;
    scanf("%d %d",&year,&month);
    //计算 year年，month月有多少天

    int day = get_days_of_month(year, month);

    printf("%d\n", day);
    

//链式访问：
    //非链式访问，正常写法
    size_t len = strlen("abcdef");
    printf("%zu\n",len);

    //链式访问写法：
    printf("%zu\n",strlen("abcdef"));

    //链式访问易错点：
    //1.链式访问的类型要匹配，类型不匹配会报错
    //2.void 无返回值函数，不能参与链式访问
    

    return 0;
}