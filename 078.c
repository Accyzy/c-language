//108.【指针】传值调用和传址调用

#include <stdio.h>

void Swap(int x,int y)
{
    int z = x;
    x = y;
    y = z;
}

int main()
{
    // int a = 0;
    // int b = 0;
    // scanf("%d %d", &a,&b);
    // //交换
    // printf("交换前：a = %d b = %d\n", a, b);
    // int c = a;
    // a = b;
    // b = c;

    // printf("交换后：a = %d b = %d\n", a, b);


    //封装成函数形式（failed version）；“ 传值调用 ”！！！！！！！！！！！！
    int a = 0;
    int b = 0;
    scanf("%d %d", &a,&b);
    //交换
    printf("交换前：a = %d b = %d\n", a, b);
    
    Swap(a, b); //这个函数没办法达成效果
    // 1.实参传递给形参的时候，形参是实参的一份临时拷贝
    // 2.对形参的修改是不影响实参的

    printf("交换后：a = %d b = %d\n", a, b);


    //指针版本（succeed version）: “ 传址调用 ”！！！！！！！！！！！！！！！
    void Swap1(int *p1, int *p2); //函数声明
    
    int x,y;
    scanf("%d %d", &x, &y);
    printf("交换前：x = %d y = %d\n", x, y);
    Swap1(&x, &y);
    printf("交换后：x = %d y = %d\n", x, y);



    // 总结：
    // 这个跟数组传参很像，数组传参后，形参的数组和实参的数组是同一个数组
    // 因为数组传参的时候，其实传递的是数组的起始地址（ arr = &arr[0] ）
    int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
    // test(arr); // arr = &arr[0] ,传递的其实是数组的首地址
    // my_strlen 函数其实也是传址调用

    //传址调用使用场景；想真正修改实参的内容时，用传址调用，函数( )里要设置 指针类型 的形参

    return 0;
}


//指针版本函数
void Swap1(int *p1, int *p2)
{
    int tmp = *p1; // tmp = a

    *p1 = *p2; // a = b
    *p2 = tmp; // b = a
}