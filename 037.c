//51【数组】数组练习（上）
#include <stdio.h>
#include <string.h>
#include <windows.h>
int main()
{
    //练习1：多个字符从两端移动，向中间汇聚
    //char arr1[] = "welcome to bit!!!!!!";
    //char arr2[] = "####################";
    //             0
    //注意：字符串后会自动加 \0 ，使用下标时要注意
    //int left = 0;
    //int right = strlen(arr1) - 1;
    
    //while (left <= right)
    //{
        //arr2[left] = arr1[left];
        //arr2[right] = arr1[right];
        //printf("%s\n", arr2);
        //left++;
        //right--;
    //}
    //但是这样没有动态效果
    //添加动态效果

    char arr1[] = "welcome to bit!!!!!!";
    char arr2[] = "####################";
    //             0
    //注意：字符串后会自动加 \0 ，使用下标时要注意
    int left = 0;
    int right = strlen(arr1) - 1;
    
    while (left <= right)
    {
        arr2[left] = arr1[left];
        arr2[right] = arr1[right];
        printf("%s\n", arr2);
        //休眠1秒
        Sleep(1000); //单位是毫秒：1000 ms = 1s
        //添加清屏效果：不是一行一行的打印，是一行内产生动态效果打印整个语句
        //system("cls"); //cls可以清除屏幕的输出，但在VScode中不适用
        //因为VScode默认终端是PowerShell，编码跟cmd不一样，会乱码
        //代替
        printf("\033[2J\033[1;1H");
        left++;
        right--;
    }
    printf("%s\n", arr2);


    //回车动态版本(有缺点：最后会把w吞掉)

    //char arr1[] = "welcome to bit!!!!!!";
    //char arr2[] = "####################";
    //             0
    //注意：字符串后会自动加 \0 ，使用下标时要注意
    //int left = 0;
    //int right = strlen(arr1) - 1;
    
    while (left <= right)
    {
        arr2[left] = arr1[left];
        arr2[right] = arr1[right];
        printf("%s\n", arr2);
        //休眠一秒
        Sleep(1000); //单位是毫秒
        printf("\r"); //
        left++;
        right--;
    }
    return 0;
}