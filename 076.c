//106.【指针】assert 断言

#define NDEBUG
#include <stdio.h>
#include <assert.h>

int main()
{
    int a = 10;
    int *p = &a;
    //………………

    //if 语句判断

    // if (p != NULL)
    // {
    //     //………………
    // }
    

    assert(p != NULL); // 如果 p = NULL，这个断言就为假，会报错（用来检验指针）
    // assert 运行逻辑：
    // 1.表达式结果为真（非0）：assert什么都不做，程序正常运行
    // 2.表达式结果为假（ 0 ）：程序直接终止，打印报错信息：失败的表达式、文件名、代码行号，快速定位bug

    printf("%d\n", *p);

    //如果发现没有问题，想取消assert ，可以给个宏定义 #define NDEBUG
    //加了这个定义之后，assert就失效了，如果这时候 p = NULL 的话，再调用p，程序会崩溃

    // assert 一般用在debug版本，正式发布版本 release ，一般不用
    // assert 不能完全代替if 语句判断，因为assert 语句一触发程序就会终止

    return 0;
}