//129.【指针】数组和指针笔试题解析（2）

#include <stdio.h>
#include <string.h>

int main()
{
    //地址（指针）大小为 8
    char arr[] = { 'a','b','c','d','e','f' };
    printf("%zu\n", sizeof(arr));     // 6 
    printf("%zu\n", sizeof(arr + 0));     // arr + 0 == &arr[0]  8
    printf("%zu\n", sizeof(*arr));        // *arr = arr[0] == a  1
    printf("%zu\n", sizeof(arr[1]));      // 1
    printf("%zu\n", sizeof(&arr));        // &arr 是整个数组的地址，依旧是地址(指针)，所以在这计算结果是 8
    printf("%zu\n", sizeof(&arr + 1));    // &a + 1 ，逃过一整个数组后的地址，还是地址（指针），8字节
    printf("%zu\n", sizeof(&arr[0] + 1)); // &arr[0] + 1 == &arr[1]   8
    


    //char arr[] = { 'a','b','c','d','e','f' };
    printf("%zu\n", strlen(arr));          // 这里 arr 是首元素地址 未知数
    printf("%zu\n", strlen(arr + 0));      // 未知数
    //printf("%zu\n", strlen(*arr));         // *arr = arr[0] == 'a'（ASCII值97，是一个数字，不是地址），strlen要求传地址，传
    // 整数进去，程序直接崩溃

    //printf("%zu\n", strlen(arr[1]));       // 'b' -- 98 程序崩溃 同理
    printf("%zu\n", strlen(&arr));         // 未知数 这里 &arr 是整个数组的地址
    //char(*)[6] --> const char*
    printf("%zu\n", strlen(&arr + 1));     // 跳过一个数组，依旧是地址（指针），还是未知数
    printf("%zu\n", strlen(&arr[0] + 1));  // 等价于 &arr[1] ，依旧是地址，未知数


    // strlen 参数必须是一个以 \0 结尾的字符串的起始地址；
    // 没有 \0 == 越界；
    // 传为地址值 == 程序直接崩溃


    char arr1[] = { 'x','y','z' };
    printf("%zu\n", sizeof(arr + 1));
    // arr + 1 : 数组名不是在sizeof / & 后面，退化成首元素地址， arr + 1 是 &arr[1],属于 char * 指针  8字节

    printf("%zu\n", sizeof(&arr));
    // &arr 是数组指针（地址） char(*)[3]，本质依旧是指针，64位指针占8字节

    char *p = "hello";
    printf("%zu,%zu\n", sizeof(p), strlen(p));
    // p 是 char* 指针，64位下 sizeof(p) = 8 ; strlen(p) 统计有效字符：h e l l o ——> 5，输出 8，5


    //另外：数组传给函数也会退化为指针

    return 0;
}