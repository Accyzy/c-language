//124.【指针】qsort 函数的使用（上）

#include <stdio.h>
#include <stdlib.h> //使用 qsort 需要包含这个头文件

  //冒泡排序（总是相邻两位比较，然后排序）
void bubble_sort(int arr[], int sz) //指针形式：(int *arr, int sz)
{
   int i = 0; //确定趟数

   //外层循环
   for ( i = 0; i < sz - 1; i++) // n个元素，最多需要n - 1趟（最后剩下一个元素不用排）
   {
        int flag = 1; //标记是否有序：假设已经有序

        //一趟内部的比较
        int j = 0;

        //内层循环
        for ( j = 0; j < sz - 1 - i; j++) // 控制一趟里相邻比较的次数：每一堂结束，末尾 i 个元素已经排好，不用再比较
        {
            if (arr[j] > arr[j + 1]) //写成数组的形式也可以：(*(arr + j) > *(arr + j + 1))
            {
                flag = 0; //
                int tmp = arr[j]; // *(arr + j)
                arr[j] = arr[j + 1]; // *(arr + j) = *(arr + j + 1)
                arr[j + 1] = tmp; //*(arr + j + 1) = tmp
            }
            
        }
        if (flag == 1)
        {
            break;
        }
        
   }
}

//但是冒泡排序有局限性：只能接收int * 类型的数组，其他类型无法接收

// int cmp_int(const void*p1, const void*p2)
// {
//     // qsort 最后一个参数需要一个参数为两个 void 指针 以及返回值为 int整型的函数
// }
// 要求：函数的返回值能体现出 p1 和 p2 指向的数据的大小
// p1 指向的数据 > p2 指向的数据，返回 > 0 的数字
// p1 指向的数据 < p2 指向的数据，返回 < 0 的数字
// p1 指向的数据 == p2 指向的数据，返回 0


// void qsort(void* base, size_t num, size_t size, int (*compar)(const void*, const void*)); // qsort 函数原型
//                1.            2.          3.                   4.
// 1（base）: void*指针（万能指针，可以接收任意类型数组），指向了被排序数组的第一个元素
// 2（num） ：base 指向的数组的元素个数
// 3（size）: base 指向的单个元素所占字节数（一般填 sizeof(arr[0])）
// 4（compar）：函数指针 ———— 应该指向一个函数   指向的这个函数用来比较base指向的数组中任意两个数据的大小（回调函数）


// int cmp_int(const void*p1, const void*p2)
// {
//     if (*(int *)p1 > *(int *)p2) //因为 void* 类型的指针不能直接解引用，所以需要强制类型转换之后再解引用
//     return 1;

//     else if (*(int *)p1 < *(int *)p2)
//     return -1;
//     else
//     return 0;
     
// }
//这是一种写法

int cmp_int(const void*p1, const void*p2)
{
    return (*(int *)p1 - *(int *)p2); //返回 （p1 - p2）(因为是升序打印，如果是降序的话就用 p2 - p1)
    // 返回负数：p1放前面（说明p1 < p2）（无论升序还是降序，返回负数都是 p1 放前面）
    // 返回正数：p2放前面
    // 返回 0 ：两数相等，不用换位置
    // p1 - p2 就是用前面的数据减去后面的，永远让小数靠前 == 升序
    // p2 - p1 ：永远让大数靠前 == 降序
}

void print_arr(int *arr, int sz);


void test1()
{
    int arr[] = { 9,8,7,6,5,4,3,2,1,0 }; //0 1 2 3 4 5 6 7 8 9
    //对数组进行排序 ———— 升序
    int sz = sizeof(arr) / sizeof(arr[0]);
    qsort(arr, sz,sizeof(arr[0]), cmp_int);
    print_arr(arr, sz);
}


//打印函数（打印排序后的数组）
void print_arr(int *arr, int sz)
{
    int i = 0;
    for ( i = 0; i < sz; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{
    // qsort 是一个库函数  是用来对数据进行排序的
    // 基于快速排序的思想对数据进行排序

    test1(); //测试qsort 排序整型函数


  

    return 0;
}