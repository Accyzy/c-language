//107.【指针】strlen的模拟实现

#include <stdio.h>
#include <assert.h>

//指针 - 指针 (遍历字符串)
size_t my_strlen2(const char *p) //加const 修饰，防止指针修改数组元素
{
    const char *start = p; // 只写一个p ，相当于 &p[0];
    assert(p != NULL); // 断言，防止空指针传入

    while (*p != '\0') //一定要解引用，因为p 记录的是指针的地址，*p 才记录的是指针的值
    {
        p++; // 指针 p 自身会改变
    }
    return p - start;
}

//计数器
size_t my_strlen(char *p)
{
    size_t count = 0;
    assert(p != NULL); //防止传递的指针是空指针

    while (*p != '\0') //如果不等于 \0 的话，就 +1，类似计数器的方式
    {
        count++;
        p++;
    }
    return count;
}

int main()
{
    char arr[] = "abcdef";
    size_t len = my_strlen(arr);
    printf("%zu\n", len);

    return 0;
}