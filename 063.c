//93.【操作符详解】问题表达式解析

#include <stdio.h>

int fun()
{
    static int count = 1; //static 对这个变量不起作用：变量会更新：第一次调用完之后返回的结果是2…………
    return ++count;
}

int main()
{
    //问题表达式4：
    int answer;

    answer = fun() - fun() * fun();
    //函数调用顺序：
    //        1        2        3     输出：-10
    //        3        1        2     输出：-2
    printf("%d\n", answer); //输出多少？

    //这一段是问题代码：我们知道 * 的优先级比 - 高，但不知道函数是怎么调用的，会造成歧义


    //问题表达式5：
    int i = 1;
    int ret = (++i) + (++i) + (++i);
    //gcc执行顺序：
    //          1   3   2   5   4   ==> 3 + 3 + 4 = 10
    //VS:       1   4   2   5   3   ==> 4 + 4 + 4 = 12

    printf("%d\n", ret); // ? 在这里（gcc）是 10  在VS里是12

    printf("%d\n", i); // i++ 三次肯定是4，但 ret 呢？

    return 0;
}