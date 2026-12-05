//123.【指针】回调函数是什么？

#include <stdio.h>

void menu()
{
    printf("--------------------------------\n");
    printf("--------1. add      2.sub-------\n");
    printf("--------3. mul      4.div-------\n");
    printf("--------0. exit          -------\n");
    printf("--------------------------------\n");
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

// 回调函数讲解：
    // 回调函数：通过函数指针调用的函数
    // 通俗理解：你把一个函数的地址（函数指针）当成参数，传给另一个函数；不是调用方直接去跑这个函数，而是交给接受他的那个函数，
    // 由他在合适的时候回头来调用，这个被回头调用的函数就叫回调函数

    //直接调用：A();，自己主动去调用

    //回调调用：把 A 的地址传给另一个函数，由对方里面去跑A

// 必备基础：函数指针
    //定义一个函数指针
    //int (*pf)(int, int);

    // pf：指针，指向一个【两个 int 参数、返回 int 的函数
    // 函数名本身就是地址，可以直接传参
    // 如果把这个指针作为函数形参，这个形参就可以接收别的函数，实现回调


void calc(int (*pf)(int ,int)) 
{
    int x = 0;
    int y = 0;
    int r = 0;
    printf("请输入2个操作数:");
    scanf("%d%d", &x, &y);
    r = pf(x, y);
    printf("结果是：%d\n", r);
}

int main()
{
    //回调函数是什么？
    //回调函数就是一个通过函数指针调用的函数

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
//         calc(Add);
//             break;
//         case 2:
//             calc(Sub);
//             break;
//         case 3:
//             calc(Mul);
//             break;
//         case 4:
//             calc(Div);
//             break;
//         case 0:
//             printf("退出计算器\n");
//             break;
//         default:
//             printf("输入错误，请输入0~4的值\n");
//             break;
//         }
//     } while (input);



void calculate(int (*pa)(int, int));
    //练习1：
    calculate(Sub); //减法


    //练习2：实现乘法运算，调用 calculate 打印 20
    calculate(Mul); //乘法


    

    return 0;
}



//练习1：现有：int sub(int a, int b){return a - b;}
void calculate(int (*pa)(int, int))
{
    int res = pa(5, 4);
    printf("%d\n", res);
}   
// main 函数中怎么调用这个函数，让屏幕打印输出 6 ？