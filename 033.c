//47，【数组】sizeof计算数组元素个数
#include <stdio.h>
int main()
{
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    printf("%zu\n",sizeof(arr)); //10*4 = 40，计算的是数组的大小，单位是字节
    printf("%zu\n",sizeof(arr[0])); //数组当个元素的大小
    printf("%zu\n",sizeof(arr) / sizeof(arr[0]));
    int sz = sizeof(arr) / sizeof(arr[0]); //计算的是数组的元素个数，这里arr[]的中括号里数字写什么都可以
    //因为只是计算数组当个元素的大小，并不会去访问数组的元素

    //数组元素个数 = sizeof(数组名) / sizeof(数组首元素)
    //int sz = sizeof(arr) / sizeof(arr[0]);
    int i = 0;
    for ( i = 0; i < sz; i++)
    {
        printf("%d ",arr[i]); //优点：后续数组大小发生变化不用修改代码就可以计算数组的元素个数
    }
    
    // int ————> 步长4个字节
    // char ————> 步长1个字节
    // double ————> 步8个字节


    //练习：定义数组 int arr[] = {11,22,33,44,55}; 利用sizeof算出元素个数，for循环打印全部元素
    int arr1[] = { 11,22,33,44,55 };
    int sz1 = sizeof(arr1) / sizeof(arr1[0]);
    printf("%zu\n",sizeof(arr1) / sizeof(arr[0]));
    int x = 0;
    for ( x = 0; x < sz1; x++)
    {
        printf("%d ",arr1[x]);
    }
    

    return 0;
}