//120.【指针】typedf 关键字

#include <stdio.h>

typedef unsigned int unit; //只能对类型进行重命名

typedef int* pint_t;

#define PINT_T int*

int main()
{
    // typede( type define ) ————> 类型定义：给已经存在的数据类型起一个【类型别名】，不是创造新类型！
    // 不是定义变量，是重命名类型；
    // 语法：把原来写变量名的位置，换成你想要的新类型名字


// typedef 是用来类型重命名的，可以将复杂的类型，简单化
// 比如：你觉得 unsigned int 写起来不方便，如果能写成 uint 就方便多了，那么我们可以使用：

// 普通变量重命名：

    unsigned int num = 0;
    unit num2 = 0;

    //也可以对指针类型重命名:

    //int *p1;
    //pint_t p2;

    //连续定义两个及以上变量：
    int *p1, p2;    //这里 p1 是指针变量，p2 就是普通 int 整型

    int *p3, *p4;   //这样写两个才都是指针变量类型

    //当然，这里都是野指针（没有指向的目标），可以赋值 NULL 解决

    //使用 typedef 之后呢？
    typedef int* pint_t;

    pint_t p5, p6;  //两个都是指针变量，这是 tpyedef 的好处之一

//对比define（define 只是简单的文本替换）

    PINT_T p7, p8;  //这样写跟 直接写 int* 效果一样，因为 PINT_T <==> int * ,效果当然一样


//typedef 如何对其他类型进行重命名呢？

    int arr[5] = { 0 };
    int (*pa) = &arr; //定义一个数组指针变量
    //int (*)[5]   //数组指针类型

    typedef int (*parr_t)[5] ;
    parr_t pb = &arr; //这样我们就创建了一个数组指针变量
    

//typedef 对 函数指针 重命名
    int Add(int ,int); //函数声明

    typedef int(*pf_t)(int, int);

    int (*pf1)(int ,int) = Add;
    pf_t pf2 = Add;


//简化上个文件的代码

    typedef void(*pf_tt)(int);

    //void (* signal( int, void(*)(int) ) ) (int);

    pf_tt signal(int, pf_tt);


    return 0;
}

int Add(int x, int y)
{
    return x + y;
}