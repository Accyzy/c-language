//58.【函数】数组做函数参数
#include <stdio.h>
#include <stdlib.h>

//数组传参不是把整个数组拷贝一份传进去，传递的是数组的地址（地址传递/传址）

void set_arr(int arr2[10], int sz2) //如果是一维数组，数组的大小是可以省略不写的：arr[](这种写法也可以)，你随便写也行，
//因为不是实参，不会真的创建一个数组，实际使用的是你传过来的那个数组
//形参和实参的名字可以相同也可以不同，建议相同
{
    int i = 0;
    for ( i = 0; i < sz2; i++)
    {
        arr2[i] = -1;
    }
    
}

//打印函数

void printf_arr(int arr2[10], int sz2)
{
    int i = 0;
    for ( i = 0; i < sz2; i++)
    {
        printf("%d ", arr2[i]);
    }
    printf("\n");
}

//二维数组设置参数
void set_arr2(int arr[][5], int r, int c)//跟二维数组的命名相同：行可以省略，列不能省略
{
    int i = 0;
    for ( i = 0; i < r; i++)
    {
        int j = 0;
        //第一行：0 1 2 3 4
        //第二行：1 2 3 4 5
        //第三行：2 3 4 5 6
        for ( j = 0; j < c; j++)
        {
            arr[i][j] = i + j;
        }
        
    }
    
}

//二维数组打印
void printf_arr2(int arr2[][5], int r, int c)
{
    int i = 0;
    for ( i = 0; i < r; i++)
    {
        int j = 0;
        for ( j = 0; j < c; j++)
        {
            printf("%d ", arr2[i][j]);
        }
        
    }
    printf("\n");
}



int main()
{
    //比如：写一个函数将一个整型数组的内容，全部置为-1，再写一个函数打印数组的内容

    int arr[10] = { 0 };
    //
    int sz = sizeof(arr) / sizeof(arr[0]);

    printf_arr(arr,sz); //一开始没设置数组元素，所以打印初始化的值：0

    //设置数组元素
    set_arr(arr, sz); //调用函数之后，将数组的所有元素设置为了-1
    //打印数组元素
    printf_arr(arr, sz);


    //二维数组版本：
    int arr2[3][5] = { 0 };

    set_arr2(arr2, 3, 5);
    printf_arr2(arr2, 3, 5);




    

    return 0;
}