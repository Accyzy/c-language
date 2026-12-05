//128.【指针】数组和指针笔试题解析（1）

#include <stdio.h>

int main()
{
    // 数组名的意义：
    // 1. sizeof(数组名)，这里的数组名表示整个数组，计算的是整个数组的大小 （单位是字节）
    // 2. &数组名，这里的数组名表示整个数组，取出的是整个数组的地址
    // 3. 除此之外所有的数组名都表示  首元素的地址

    // 地址就是指针            ！！！！！！！！！！！！！！
    //32位：所有指针大小都是4      64位：所有指针大小都是8

    int a[] = { 1,2,3,4 };          // 整型数组 4*4 = 16;
    printf("%zu\n", sizeof(a));     // 16 ( sizeof(数组名) 里面的数组是整个数组的地址，计算的是整个数组的大小 )
    printf("%zu\n", sizeof(a + 0)); // a + 0 是首元素的地址（因为 a 并不是单独放到sizeof里面的） 

    printf("%zu\n", sizeof(*a));    // a 是首元素的地址，所以 *a == a[0] == 1; 就是第一个 int 元素本身，int 占4字节

    printf("%zu\n", sizeof(a + 1)); // 4/8    a + 1 --> &a[1] ( a 第二个元素的地址)
    printf("%zu\n", sizeof(a[1]));  // 4
    printf("%zu\n", sizeof(&a));    // &a 是整个数组的地址，依旧是地址，所以在这计算结果是 8
    printf("%zu\n", sizeof(*&a));   //16
    // &a -- int (*)[4]
    //*&a -- a
    //sizeof(*&a) == sizeof(a)
    printf("%zu\n", sizeof(&a + 1)); // 4/8   &a + 1 ，逃过一整个数组后的地址，还是地址（指针），8字节
    printf("%zu\n", sizeof(&a[0]));  // 4/8   首元素地址，int* 指针，8字节
    printf("%zu\n", sizeof(&a[0] + 1)); // 4 / 8  第二个元素地址，int* 指针，8字节


    //重点区分：
    // &a : 类型 int(*)[4] (数组指针，+1 一次跳过整个数组 16 字节)
    // &a[0] : 类型 int* (普通int指针，+1 一次跳过1个int，4字节)
    // 两者地址数值一样，但类型不同，加减偏移的步长完全不一样

    // *&a == a，不要当成解引用地址，先看场景是不是sizeof


    //练习
    int arr[5] = {0};
    printf("%zu\n", sizeof(arr)); // 20
    printf("%zu\n", sizeof(arr + 1)); // arr + 1 == arr[1] ，还是指针（地址）


    int arr1[4] = {1,2,3,4};
    printf("%zu\n",sizeof(&arr1)); // 8
    printf("%zu\n",sizeof(*&arr1)); // 16


    void test(int a[]);
    int arr2[6] = { 1,2,3 };
    test(arr2); // 8

    return 0;
}


void test(int a[])
{
    printf("%zu",sizeof(a));
}

