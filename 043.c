//57.【函数】return语句
#include <stdio.h>
#include <stdbool.h>

int is_leap_year(int  y) //return返回数字
{
    //如果y是闰年，返回1
    if (((y % 4 == 0) && (y % 100 != 0)) || (y % 400 == 0))
    {
        return 1;
    }
    //如果不是闰年，返回0
    else
    {
        return 0;
    }
}


//bool类型的写法

bool is_leap_year1(int  y) //return返回表达式（这里是true/false）
{
    //如果y是闰年，返回ture
    if (((y % 4 == 0) && (y % 100 != 0)) || (y % 400 == 0))
    {
        return true;
    }
    //如果不是闰年，返回false
    else
    {
        return false;
    }
}


void test() //什么都不返回,只是执行一段代码块
{
    int n = 0;
    scanf("%d", &n);
    if (n == -1)
    {
        return;
    }

    printf("%d\n", n);
}

void test1()
{
    int i = 0;
    for ( i = 0; i < 10; i++)
    {
        if (i == 5)
        {
            break; //break只是跳出循环，不会打印i，但会打印后面的 “结束”
            //return;  //return 是直接结束函数，连后面打印 “结束” 都不会执行
        }
        printf("%d", i);
    }
    //
    printf("结束\n");
}


int test2() //return返回的值和函数返回的类型不一致，系统会自动将返回的值隐式转换为函数的返回类型
{
    //………………
    return 3.5; //因为这个函数是int整型，所以会转换为整型返回
}


int test3()
{
    int n = 0;
    scanf("%d", &n);
    if (n > 0)
    {
        return 1;
    }
    //如果函数中存在if等分支语句，则要保证每种情况下都有return返回，否则会出现编译错误
    //如果没有下面else的话，可能编译器会报错
    else
    {
        return -1;
    }
    printf("hehe\n");
}


//如果返回类型不写，默认返回整型int 
test4()
{
    return 3.5;
}


int test5() //如果不写return的话，会随机给你返回一个值
{
    printf("hehe\n");
}

int main()
{
    int year = 0;
    scanf("%d", &year);
    //判断year是否为闰年 - 用函数实现
    if ( is_leap_year(year) == 1 )
    {
        printf("闰年\n");
    }
    else
    {
        printf("不是闰年\n");
    }


    //bool类型的调用
    if ( is_leap_year1(year) )
    {
        printf("闰年\n");
    }
    else
    {
        printf("不是闰年\n");
    }


    test();


    int r = test2();
    printf("%d\n", r); //直接返回3，而不是3.5，不会四舍五入


    int o = test3();
    printf("%d\n", o);


    double d = test4();
    printf("%f\n", d); //输出是3.00000 不会返回3.5
    //如果是字符的话会返回字符的 ASCII 值


    printf("%d\n", test5()); //随机返回一个值


    //main函数的几种写法
    
    //推荐写法
    //int main()
    //{
        //return 0;    
    //}

    //远古写法
    //void main()
    //{

    //}


    //void 明确表示main 函数不接收参数
    //int main(void)


    //dev 默认就是这么写的
    //main 函数确实有能力接收参数，参数也是有意义的，也能使用
    //int main(int argc, char*argv[])

    return 0;
}