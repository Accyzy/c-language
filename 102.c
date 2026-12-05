//132.【指针】指针运算笔试题解析（1）

#include <stdio.h>

//2.
//在X86环境下，假设结构体的大小是20字节，程序输出的结果是啥？
    struct Test
    {
        int Num;
        char *pcName;
        short sDate;
        char cha[2];
        short sBa[4];
    
    }* p = (struct Test *)0x100000; //0x100000是我们给他的地址 ，但如果直接写的话，这个值是int类型，不是地址，所以要强制类型转换
//加了一个*号，变成了结构体指针变量，

int main()
{

//核心一句话：指针+1，向后跳过【指针指向的类型】的一个元素大小，不是固定 +1 字节

    //1.
    int a[5] = { 1, 2, 3, 4, 5 };

    int* ptr = (int*)(&a + 1); //&a + 1 ：一次性跳过整个数组（5x4=20字节），走到数组末尾后面
    printf("%d,%d\n", *(a + 1), *(ptr - 1)); //*(a + 1) = a[1]  而ptr是一个 int* 类型的指针， ptr - 1 回退4字节，指向a[4]
    //       2,5


    
    //2.
    //（假设在32位环境下）
    // 0x 表示16进制的数
    printf("%p\n", p + 0x1); // 结构体指针 + 1，就要跳过一个结构体的大小，也就是20字节 ———> 0x100014（16进制转换成10进制跟2进制类似）
    printf("%p\n", (unsigned long)p + 0x1); // p 被强制转换成整型类型，+1 就是 +1  ————> 0x100001
    printf("%p\n", (unsigned int*)p + 0x1); // p 被强制转换为unsigned int*（4个字节），就认为自己是 unsign int类型的值，
                                            // p+1 跳过一个unsigned int 类型的的数据的大小，+1 实际上是跳过4个字节


    //强制类型转换只改变解释内存的方式、改变指针步长，不会修改地址里面存储的数据


    //练习：
    int a1[4] = { 1,2,3,4 };
    int *pa = (int *)(&a + 1);
    printf("%d\n",*(p - 2)); // 3


    char arr[] = "abcd";
    char *pc = arr;
    printf("%p\n",pc + 3); // 指向 'd'


    int b[3][4];
    int (*p)[4] = b;
    printf("%p\n",p + 2); // 跳过 32 字节


    int num = 0x1000;
    int *pn = &num;
    printf("%p\n",(unsigned long)pn + 4); // 0x1004


    typedef int ARR[6];
    ARR *pi = (ARR *)0x4000;
    printf("%p\n", pi + 1); // 0x4018


    return 0;
}