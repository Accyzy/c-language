//97.【指针】指针变量的大小

#include <stdio.h>

int main()
{
    // 指针变量的大小取决于存放的是什么？
    // 存放的是地址
    // 地址的存放需要多少空间？———— 地址变量的大小

    // 32 位的机器上，地址是32个bit位，需要4个字节的空间才能存储
    //                                  指针变量的大小

//指针变量的大小与指针类型无关，与运行环境有关
    // 32位机器：指针变量的大小都是4个字节
    // 64位机器：指针变量的大小都是8个字节

    printf("%zu\n",sizeof(char*));
    printf("%zu\n",sizeof(short*));
    printf("%zu\n",sizeof(int*));
    printf("%zu\n",sizeof(long*));
    printf("%zu\n",sizeof(long long*));
    printf("%zu\n",sizeof(float*));
    printf("%zu\n",sizeof(double*));
    // X64 表示 64 位环境，编译出的程序是 64 位程序，任何指针变量的大小都是 8 个字节

    int a = 10;
    printf("%p\n", &a);

    return 0;
}