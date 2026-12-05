//111.【指针】一维数组传参的本质

#include <stdio.h>

//       int *arr 因为传过来的是收个元素的地址（只是一个整型) ,所以形参实际上是一个整型指针（64位环境任何指针的大小都是8个字节）
// void test(int arr[10],int sz2)
// {
//     int sz2 = sizeof(arr) / sizeof(arr[0]);
//     printf("sz2 = %d\n",sz2); //输出结果为2    8 / 4 = 2  
//     //不能使用参数部分的数组，来计算数组的元素个数  ，一般都是算好之后传参传进去
// }


//完善版本：

void test(int *arr,int sz)
{
    int i = 0;
    for ( i = 0; i < sz; i++)
    {
        //printf("%d ", *(arr + i));
        printf("%d ", arr[i]);
    }
    
    
}

int main()
{
    int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
    int sz1 = sizeof(arr) / sizeof(arr[0]);
    printf("sz1 = %d\n", sz1);


    test(arr, sz1); //arr就是首元素的地址 ==> &arr[0]


    // 总结：
    // 1.一维数组传地址，不会拷贝数组，节省内存，形参本质是指针
    // 2.风险：函数内需改arr[i]，会直接改变main函数里面原数组的值，（因为是同一块内存）
    // 3.如果不想原数组被修改，可以加const保护：void test(const int *arr, int sz)

    //写数组写指针都可以，方括号里面数字不理（arr[10] ,里面的10是没用的，因为是指针）
    //函数里面 sizeof 失灵，长度必须额外传递

    return 0;
}