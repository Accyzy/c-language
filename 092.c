//122.【指针】转移表

#include <stdio.h>

//实现一个计算器
//整数的加法(1)、减法(2)、乘法(3)、除法(4)
//菜单：0退出

void menu()
{
    printf("--------------------------------\n");
    printf("--------1. add      2.sub-------\n");
    printf("--------3. mul      4.div-------\n");
    printf("--------0. exit          -------\n");
    printf("--------------------------------\n");
}

int Add(int x, int y);
int Sub(int x, int y);
int Mul(int x, int y);
int Div(int x, int y);

int main()
{
//     int input = 0;
//     int x = 0;
//     int y = 0;
//     int r = 0; //记录返回值
//     do
//     {
//         menu();
//         printf("请选择:>");
//         scanf("%d", &input);

//         //函数指针数组
//         int (*pf[])(int, int) = {NULL, Add, Sub, Mul, Div };
// //                                0     1     2   3    4
//         switch (input)
//         {
//         case 1:
//             printf("请输入两个操作数:");
//             scanf("%d%d", &x, &y);
//             r= Add(x, y);
//             printf("结果是：%d\n", r);
//             break;
//         case 2:
//             printf("请输入两个操作数:");
//             scanf("%d%d", &x, &y);
//             r= Sub(x, y);
//             printf("结果是：%d\n", r);
//             break;
//         case 3:
//             printf("请输入两个操作数:");
//             scanf("%d%d", &x, &y);
//             r= Mul(x, y);
//             printf("结果是：%d\n", r);
//             break;
//         case 4:
//             printf("请输入两个操作数:");
//             scanf("%d%d", &x, &y);
//             r= Div(x, y);
//             printf("结果是：%d\n", r);
//             break;
//         case 0:
//             printf("退出计算器\n");
//             break;
//         default:
//             printf("输入错误，请输入0~4的值\n");
//             break;
//         }
//     } while (input);
    
    
//     //问题：代码有点冗余，而且拓展麻烦




//利用函数指针数组的简化写法：

    int input = 0;
    int x = 0;
    int y = 0;
    int r = 0; //记录返回值
    do
    {
        menu();
        printf("请选择:>");
        scanf("%d", &input);

        //函数指针数组:————转移表
        int (*pfarr[])(int, int) = {NULL, Add, Sub, Mul, Div };
//                                0     1     2   3    4
        if (input >= 1 && input <= 4)
        {
            printf("请输入两个操作数:");
            scanf("%d%d", &x, &y);
            r = pfarr[input](x, y);
            printf("结果是：%d\n", r);
        }
        else if (input == 0)
        {
            printf("退出计算器\n");
        }
        else
            printf("输入错误，请输入1~4的值\n");
        

    } while (input);
  
    return 0;
}



int Add(int x, int y)
{
    return x + y;
}

int Sub(int x, int y)
{
    return x - y;
}

int Mul(int x, int y)
{
    return x * y;
}

int Div(int x, int y)
{
    return x / y;
}