//60.【函数】单个文件中函数的声明和定义
#include <stdio.h>
#include <stdbool.h>

//函数的定义
//函数定义在调用之前，不用声明，因为C语言是从上往下编译的

//函数声明：
bool is_leap_year(int y); //( )里只写类型也可以，比如int 但更建议把变量名也写上，方便查阅

int main()
{
    int year = 0;
    scanf("%d", &year);
    if (is_leap_year(year))//函数调用
        printf("闰年\n");
    else
        printf("不是闰年\n");

    return 0;
}

    //函数的定义：定义要在mian函数外面完成
        bool is_leap_year(int y)
    {
    if (((y % 4 == 0) && (y % 100 != 0) || y % 400 == 0))
        return true;
    else
        return false;
    }
