//130.【指针】数组和指针面试题解析（3）

#include <stdio.h>
#include <string.h>


int main()
{
    // sizeof

    // char arr[] = "abcdef"; // a b c d e f \0

    // printf("%zu\n",sizeof(arr));     // 7
    // printf("%zu\n",sizeof(arr + 0)); // 8
    // printf("%zu\n",sizeof(*arr));    // 1  arr[0] == *arr == 'a'
    // printf("%zu\n",sizeof(arr[1]));  // 1 
    // printf("%zu\n",sizeof(&arr));    // 8
    // printf("%zu\n",sizeof(&arr + 1)); // 8
    // printf("%zu\n",sizeof(&arr[0] + 1)); // 8




    //strlen

    // char arr[] = "abcdef";

    // printf("%zu\n",strlen(arr));          // 6
    // printf("%zu\n",strlen(arr + 0));      // 6  arr + 0 = arr
    // // printf("%zu\n",strlen(*arr));         // 程序崩溃 *arr = arr[0] == 'a'（ASCII值97，是一个数字，不是地址），strlen要求传地址
    // // printf("%zu\n",strlen(arr[1]));       // 程序崩溃 arr[1] = 'b' 
    // printf("%zu\n",strlen(&arr));         // 6
    // printf("%zu\n",strlen(&arr + 1));     // 未知数
    // printf("%zu\n",strlen(&arr[0] + 1));  // 5



    //指针形式
    
    char *p = "abcdef"; //{ a b c d e f \0 } 这个字符串是常量字符串（只读不写），指针 p 指向它（存他的首元素地址）


    printf("%zu\n",sizeof(p));     // 8   p里面存放的是'a'的地址，是地址（指针）就是 8
    printf("%zu\n",sizeof(p + 1)); // 8   同理 p + 1 = 'b'
    printf("%zu\n",sizeof(*p));    // 1   *p == 'a'
    printf("%zu\n",sizeof(p[0]));  // 1   p[0] = *(p + 0) == 'a'
    printf("%zu\n",sizeof(&p));    // 8   &p 就是取出p的地址，还是地址（指针）
    printf("%zu\n",sizeof(&p + 1)); // 8  跳过p这个指针，还是指针
    printf("%zu\n",sizeof(&p[0] + 1)); // 8   &p[1] 就是'b'的地址，还是地址（指针）


    printf("%zu\n",strlen(p));          // 6
    printf("%zu\n",strlen(p + 1));      // 5 从'b'开始计算
    printf("%zu\n",strlen(*p));         // 程序崩溃
    printf("%zu\n",strlen(p[0]));       // 程序崩溃
    printf("%zu\n",strlen(&p));         // 未知数
    printf("%zu\n",strlen(&p + 1));     // 未知数
    printf("%zu\n",strlen(&p[0] + 1));  // 5



    return 0;
}