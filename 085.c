//115.【指针】字符指针变量

#include <stdio.h>

// int main()
//{
    // char ch = 'w';
    // char *pc = &ch; //pc 是字符指针变量

    //const char *ps = "abcdef"; // "abcdef" 是常量字符串，这里的赋值是把首字符 a 的地址赋值给ps
    //char arr[] = "abcdef";
    //printf("%c\n", *ps); // a (因为ps里面储存的是首字符 a 的地址，解引用之后就打印字符a)
    //printf("%s\n", ps); // abcdef （因为 %s 是直接打印字符串）

    //*ps = 'w'; 这里修改不了，因为ps 一开始指向的是常量字符串

    //为了防止指针修改字符串，可以在 * 号左边加 const 修饰

    //printf("%s\n", ps);

    //return 0;
//}


int main()
{
    char str1[] = "hello bit."; //字符数组：在栈上开辟空间，拷贝字符串，内容可修改
    char str2[] = "hello bit.";

    const char *str3 = "hello bit."; //字符串字面量，存放在·常量字符串区，只读，不能修改

    const char *str4 = "hello bit.";

    if (str1 == str2) //比较的是数组的起始地址
        printf("str1 and str2 are same\n"); //1
    else
    printf("str1 and str2 are not same\n"); //2

    if (str3 == str4) //比较的是指针变量的内容
        printf("str3 and str4 are same\n"); //3
    else
        printf("str3 and str4 are not same\n"); //4

    //输出：2   3
    //原因：str1 str2 是两个独立的地址，分别存放各自的首字符地址（即使是同一个字符串也会分别开辟两份空间储存），所以不同
    //而 str3 和 str4 是指针，存放同一个常量字符串，不会开辟两份空间，公用一个地址，所以相同
    

    const char *ps[3] = { "zhangsna", "lisi","wangwu" };
    //指针数组：(数组，里面包含3个 char* 类型的指针)

    //打印
    for (int i = 0; i < 3; i++)
    {
        printf("%s\n", ps[i]);
    }
    

    return 0;
}