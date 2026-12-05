//127.【指针】sizeof 和 strlen 的对比

#include <stdio.h>
#include <string.h>


int main()
{
    //sizeof：计算变量所占内存空间大小，不在乎内存中存放什么数据
    int a = 10;
    printf("%zu\n", sizeof(a));
    printf("%zu\n", sizeof(int));
    //打印结果都是 4 ，因为 sizeof 计算的是所占内存的大小
    
    //strlen：是C语言的库函数，功能是求字符串长度，遇到 \0 就返回（统计的是 \0 之前字符的个数）
    // strlen 函数会一直向后寻找 \0 字符，直到找到为止，所以可能存在越界查找（结果随机，未定义行为）
    // strlen 只能用于 char* / 字符数组，不能直接用于 int、double 等其他类型

    //对比：
    char arr1[] = { "abcde" }; // { a b c d e \0 }
    printf("%zu\n", sizeof(arr1)); // 6 , 因为char类型占一个字节，abcde后还有 \0 ，sizeof也会计算
    printf("%zu\n", strlen(arr1)); // 5 , strlen 只计算 \0 之前的字符

    char arr2[3] = { 'a', 'b', 'c' }; // { a b c };
    printf("%zu\n", sizeof(arr2)); // 3
    printf("%zu\n", strlen(arr2)); // 未知数


    char s2[5] = { 'a', 'b', 'c' }; // [5] 表明数组开辟了5个 char 的空间，初始化只填了 3 个，剩下两个默认填充 \0 ，数组大小不变
    printf("%d\n", sizeof(s2)); //输出 5

    char *p = "abcd";
    printf("%d,%d\n", sizeof(p), strlen(p)); // 8，4
    // p 是字符指针变量，64 位平台所有指针都是 8 字节；
    // strlen(p) 扫描字符串，a b c d 一共4个有效字符，

    //特别注意；sizeof 是直接扫描指针变量的大小，所以输出 8

    return 0;
}