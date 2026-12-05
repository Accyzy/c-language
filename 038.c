//52.c【数组】数组的练习（下）
#include <stdio.h>
int main()
{
    //练习2：二分查找：给定一个升序的整型数组，在这个数组中查找到指定的值n，找到了就打印n的下标，找不到就打印：找不到

    int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
    //            0
    int k = 7;
    int i = 0;
    int sz = sizeof(arr) / sizeof(arr[0]);
    for ( i = 0; i < sz; i++)
    {
        if (arr[i] == k)
        {
            printf("找到了，下标是：%d\n",i);
            break;
        }
        
    }
    if (i == sz)
    {
        printf("找不到\n");
    }
    //评价：这种方案能解决问题，但是效率低


    //二分查找（前提是数组升序）

    //int arr[] = {1,2,3,4,5,6,7,8,9,10};
    //int k = 7;  //要查找的数字
    //int sz = sizeof(arr)/sizeof(arr[0]); //
    int left = 0;
    int right = sz - 1;
    int find = 0;

    while(left <= right)
    {
        int mid = left + (right - left) / 2; //用这种方式当left和right特别大的时候不容易溢出
        //(left + right) / 2; 这种方式也可以，但当left和right特别大的时候要注意
        
        if(arr[mid] < k)
        {
            left = mid + 1;
        }
        else if(arr[mid] > k)
        {
            right = mid - 1;
        }
        else
        {
            printf("找到了，下标是：%d\n", mid);
            find = 1;
            break;
        }
    }
    if(find == 0) //这里用left > right 也可以
    {
        printf("找不到\n");
    }


    //练习：定义一个int数组，存放{ 10，20，30，40，50，60，70，80，90 }
    //要求：1.遍历打印数组全部元素   2.实现查找功能，输入一个数字，如果数组里存在，输出下标；不存在输出找不到

    int num[] = { 10,20,30,40,50,60,70,80,90 };
    int sz1 = sizeof(num) / sizeof(num[0]);
    int x = 0;
    int y;
    printf("请输入你要查找的数字：");
    //遍历全部元素
    printf("数组里的元素：");
    for ( x = 0; x < sz1; x++)
    {
        printf("%d ",num[x]);
    }
    printf("\n");
    scanf("%d",&y);
    for ( x = 0; x < sz1; x++)
    {
        if (num[x] == y)
        {
            printf("找到了，下标是：%d\n",x);
            break;
        }
    }
    if (x == sz1)
    {
        printf("找不到，请输入正确的数字");
    }
    
    //二分查找版本
    int left1 = 0;
    int right1 = sz1 - 1;
    int find1 = 0;
    int z;
    printf("请输入你要查找的数字：");
    scanf("%d",&z);

    while (left1 <= right1)
    {
        int mid1 = left1 + (right1 - left1) / 2;
        if (num[mid1] < z)
        {
            left1 = mid1 + 1;
        }
        else if (num[mid1] > z)
        {
            right1 = mid1 - 1;
        }
        else
        {
            printf("找到了，下标是：%d\n",mid1);
            find1 = 1;
            break;
        }
    }
    if (find1 == 0)
    {
        printf("没找到，请输入正确的数字\n");
    }
    

    return 0;
}