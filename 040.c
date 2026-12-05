//54.【函数】库函数
#include <stdio.h>
#include <math.h>
int main()
{
    //C语言只规定使用规则，并不提供函数，函数的实现由编译器产商实现
    double r = sqrt(1024);
    printf("%lf\n",r);

    double p = sqrt(16);
    printf("%lf\n",p);

    return 0;
}