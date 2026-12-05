//100.【指针】指针 - 指针

#include <stdio.h>
#include <string.h>

size_t my_strlen(char *p)
{
    char *start = p; //保存起始位置
    while (*p != '\0') //当 p = \0 时，p不会自增，所以 \0 不会统计，只会统计有效字符的数量
    {
        p++;
    }
    return p - start;
    //末尾指针 — 起始指针，得到字符个数
}

int main()
{
    //指针 - 指针 = 指针和指针之间的元素的个数
    //前提：两个指针指向同一个空间,否则无意义
    //指针 + 指针 永远不合法，没有意义

    int arr[10] = { 0 };
    printf("%d\n", &arr[9] - &arr[0]);
    // &arr[0] + 9 = &arr[9]    交换律： &arr[9] - &arr[0] = 9;


    // int arr1[10] = { 0 };
    // char ch[7];
    // &arr1[8] - &ch[5];
    // 这种写法完全错误


    char s[] = "abcdef";
    // a b c d e f \0
    size_t len = strlen(s); //统计的是 \0 之前的字符个数（有效字符数）
    printf("%zu\n", len);


    //应用：
    //我们可以用 指针 - 指针 的方式自己设计函数实现 strlen 函数的功能

    //char s[] = "abcdef";
    size_t len1 = my_strlen(s); //统计的是 \0 之前的字符个数（有效字符数）
    printf("%zu\n", len1);

    return 0;
}