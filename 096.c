//126.【指针】qsort 函数的模拟实现

#include <stdio.h>
#include <string.h>

// void bubble_sort(int arr[], int sz) //指针形式：(int *arr, int sz)
// {
//    int i = 0; //确定趟数

//    //外层循环
//    for ( i = 0; i < sz - 1; i++) // n个元素，最多需要n - 1趟（最后剩下一个元素不用排）
//    {
//         int flag = 1; //标记是否有序：假设已经有序

//         //一趟内部的比较
//         int j = 0;

//         //内层循环
//         for ( j = 0; j < sz - 1 - i; j++) // 控制一趟里相邻比较的次数：每一堂结束，末尾 i 个元素已经排好，不用再比较
//         {
//             if (arr[j] > arr[j + 1]) //写成指针的形式也可以：(*(arr + j) > *(arr + j + 1))
//             {
//                 flag = 0; //
//                 int tmp = arr[j]; // *(arr + j)
//                 arr[j] = arr[j + 1]; // *(arr + j) = *(arr + j + 1)
//                 arr[j + 1] = tmp; //*(arr + j + 1) = tmp
//             }
            
//         }
//         if (flag == 1)
//         {
//             break;
//         }
        
//    }
// }


// 冒泡排序改造
void bubble_sort(void* base, size_t num, size_t size, int (*compar)(const void* p1, const void* p2))
{
    size_t i = 0;
    for ( i = 0; i < num - 1; i++)
    {
        int flag = 1;
        size_t j = 0;
        for ( j = 0; j < num - 1 - i; j++)
        {
            // 用 compar 比较相邻两个元素
            if (compar((char*)base + j * size,(char*)base + (j + 1) * size) > 0)
            {
                flag = 0;
                //逐字节交换两个元素
                size_t k = 0;
                for ( k = 0; k < size; k++)
                {
                    char tmp = *((char*)base + j * size + k);
                    *((char*)base + j * size + k) = *((char*)base + (j + 1) * size + k);
                    *((char*)base + (j + 1) * size + k) = tmp;
                }
                
            }
            
        }
        if (flag == 1)
        {
            break;
        }
        
    }
    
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

int cmp_int(const void* p1, const void* p2)
{
    return *(int*)p1 - *(int*)p2;
}



void Swap(char* buf1, char* buf2, size_t width)
{
    size_t i = 0;
    for ( i = 0; i < width; i++)
    {
        char tmp = *buf1;
        *buf1 = *buf2;
        *buf2 = tmp;  //交换一个字节
        buf1++;       //在往后走一个字节
        buf2++;       //因为 i < width ，知道他们所有的字节都叫换完了才停止，这时候这两个元素就完全交换了
    }
    
}

//Swap 交换函数（逐字节交换，重点！）
// 为什么传 char* ？ 按字节交换，不管原来是int / 结构体，都可以交换
// 循环 width 次：把两个元素的每一个字节一一交换
// 这是通用交换的精髓，不再局限于固定类型



//讲解：
// void* base   ：数组起始地址，万能指针，可以接收任意类型数组（int，结构体、char…………）
// size_t sz    ：数组元素个数
// size_t width ：单个元素占用字节数
// int (*cmp)   ：函数指针，回调比较函数，交给使用者定义：“怎么比较两个元素”

// 两个关键难点：void* 万能指针怎么用？
// 1.void* 不能直接解引用、不能直接加减偏倚；
// 2.解决方案：强制转成 char*
//  char 占1字节，(char*)base + j * width
//  含义：跳过 j 个元素，每个元素占 width 字节，精准定位到第 j 个元素的起始地址
//  (char*)base + (j + 1) * width : 下一个元素的起始地址


void bubble_sort2(void* base, size_t sz, size_t width, int (*cmp)(const void* p1, const void* p2))
{
    int i = 0;
    for ( i = 0; i < sz - 1; i++) //确认趟数（排 sz - 1 趟，最后剩下一个数不用排）
    {
        int j = 0;
        for ( j = 0; j < sz - 1 - i; j++) //到目前思路都跟冒泡排序一样
        {
            //下标为 j 和 j + 1 这两个相邻元素
            //升序
            //传进来的类型不同，如何在兼容如此多的类型之下实现排序呢？（怎么才能找到下标为 j 以及 j + 1 的元素比较呢？）
            //我们可以利用指针的写法实现：arr[i] == *(arr + i) ，但是类型不确定，那么我们可以
            //将base强制类型转换为 char* 类型（因为 char 只占一个字节，再乘以 width 就可以了）  
            if (cmp((char*)base + j * width, (char*)base + (j + 1) * width) > 0) 
            {
                //交换
                Swap((char*)base + j * width, (char*)base + (j + 1) * width, width);
            }
            
        }
        
    }
    
}

void test4()
{
    int arr[] = { 8,7,6,5,4,3,2,1,9,0 };
    //对数组进行排序 - 升序
    int sz = sizeof(arr) / sizeof(arr[0]);
    print_arr(arr, sz);                    //打印交换前的数组
    bubble_sort2(arr, sz, sizeof(arr[0]), cmp_int);
    print_arr(arr, sz);                    //打印交换后的数组
}


// 排序结构体
struct Stu
{
    char name[20];
    int age;
};


int cmp_stu_by_age(const void* p1, const void* p2)
{
    return (*(struct Stu*)p1).age - (*(struct Stu*)p2).age; //按照年龄排序
}

int cmp_stu_by_name(const void* p1, const void* p2)
{
    // return strcmp((*(struct Stu*)p1).name , (*(struct Stu*)p2).name);  // .  点操作符写法
    return strcmp(((struct Stu*)p1) -> name , ((struct Stu*)p2) -> name); // -> 箭头操作符写法
}


void test5()
{
    struct Stu arr1[] = { {"zhangsan", 18}, {"lisi", 25}, {"wangwu", 15} }; //结构体数组（存放结构体的数组）
    int sz = sizeof(arr1) / sizeof(arr1[0]);
    // qsort(arr, sz, sizeof(arr[0]), cmp_stu_by_age);
    bubble_sort2(arr1, sz, sizeof(arr1[0]), cmp_stu_by_name);
   

}


int main()
{
    //我们能不能把冒泡排序算法改成任意类型数据都能排序呢
    test4();

    //排序结构体：
    test5();

    return 0;
}