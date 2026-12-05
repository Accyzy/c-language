//77.【函数递归】递归与迭代
//迭代就是循环
//78.【函数递归】：递归与迭代举例：求第n个斐波那契数
#include <stdio.h>

int count = 0;
//递归: 调用数是二叉树，时间复杂度指数级O(2的n次方)
int Fib(int n)
{
    if (n == 3)
    {
        count++; //重复算第三个斐波那契数的次数
    }
    
    if (n <= 2)
        return 1;
    else
        return Fib(n - 1) + Fib(n - 2);
}

//迭代（循环）写法：只用三个变量滚动更新，时间复杂度O(n),效率高很多
int Fib1(int n)
{
    int a = 1;
    int b = 1;
    int c = 1;
    
    while (n >= 3)
    {
        c = a + b;
        a = b; //把b的值赋给a，这里a = 1
        b = c; //同理 ，这里b = 2
        n--;
    }
    return c;
}

int main()
{
    //斐波那契数列：1 1 2 3 5 8 13 21 34 55…………

    //下标         1 2 3 4 5 6 7  8  9  10
    //规律：后一个数的 = 前两个数之和
    //Fib = 1                          n <= 2
    //    = Fib(n - 1) + Fib(n - 2)    n > 2 

    int n = 0;
    scanf("%d", &n);
    //int r = Fib(n);
    //printf("%d\n", r);
    //问题：当你输入的数较大时，会大量重复计算，执行效率很低
    //printf("count = %d\n", count);

    //总结：斐波那契数列并不适合使用递归的方式解决


    //用迭代（循环）的方式解决：

    int r = Fib1(n);
    printf("%d\n", r);


    return 0;
}