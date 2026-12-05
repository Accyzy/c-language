//112.【指针】冒泡排序

#include <stdio.h>

//打印函数
void print_arr(int arr[], int sz)
{
    int i = 0;
    for ( i = 0; i < sz; i++)
    {
        printf("%d ",arr[i]);
    }
    
}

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
   //还可以优化吗？
   // flag 标记
   //原始冒泡：哪怕数组提前有序，依然会跑完所有循环，浪费时间
   //优化思路：
   // 1.每一趟开始，设置 flag = 1，标记【假设本趟没有交换、数组已经有序】
   // 2.如果发生交换，flag = 0
   // 3.一趟结束后，如果 flag == 1，说明本趟一次交换都没有，整体有序，直接 break 跳出外层循环，提前结束排序

   // flag 的位置：flag 在外层循环里面、内层循环外面，每一堂都要重置flag
    
}

int main()
{
    int arr[] = { 9,8,7,6,5,4,3,2,1,0 }; //0 1 2 3 4 5 6 7 8 9
    //对数组进行排序——升序
    int sz = sizeof(arr) / sizeof(arr[0]);
    bubble_sort(arr,sz);

    //输出
    print_arr(arr, sz);


    return 0;
}