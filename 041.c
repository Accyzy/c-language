//55.【函数】自定义函数
#include <stdio.h>
#include <math.h>

//在main 外面封装(函数的定义)
//int Add(int x, int y)
//{
    //int z = x + y;
    //return z;
//}

//简化版本：
//函数定义：接收两个int，返回相加结果
int Add(int x, int y)
{
    return x + y; //return把结果返回出去
}


//练习1：写一个自定义函数Max，接收两个int整数，返回较大的那个数
int Max(int n,int m)
{
    int max = n; //先假设n是最大值
    if (m > n)   //如果m比n大
    {
        max = m; //更新最大值为m
    }
    return max;  //返回最大值
}


int IsPrime(int n)
{
    if (n <= 1)
    return 0;      //小于等于1，不是素数
    if (n == 2)
    return 1;      //2是唯一的偶数素数
    if (n % 2 == 0)
    return 0;      //大于2的偶数，直接不是素数

    int limit = (int)sqrt(n);  //只需要判断到根号n，优化速度
    for (int i = 3; i <= limit ; i += 2) //只判断奇数，跳过偶数
    {
        if (n % i == 0)
        {
            return 0; //能整除，有因子，不是素数
        }
    }
    return 1; //循环跑完都没有整除，说明是素数，放到循环外面
}


int main()
{
    //例子：写一个加法函数，完成2个整型变量的加法操作
    int a = 0;
    int b = 0;
    //输入
    scanf("%d %d", &a, &b);

    //计算
    //int c = a + b;（原形式）
    //函数形式
    int c = Add(a,b);//函数的调用：a、b是实参，传给形参x、y
    //实参：调用的时候传进去的值（main里的a、b）  形参：函数定义是写的变量（Add里面的x、y）

    //输出
    printf("%d\n", c);
    //怎么把这段代码封装成一个函数呢？

    //之前有过一个game函数，而且不希望返回任何类型，只希望执行一段代码
    //那就这样写
    //void game(void)

    return 0;
}