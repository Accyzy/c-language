//102.【指针】const修饰变量

#include <stdio.h>

int main()
{
    //const 是常属性的 ————不能被改变
    //constant：n.常数；常量   adj.恒定的；不断的；不变的；固定的；重复的；连续的

    const int n = 10; //常变量 —— 具有常属性的变量（不能被修改了）骨子里还是一个变量

    //n = 100; //如果不添加const 修饰的话，是可以正常被改变的
    printf("%d\n", n);

    const int m = 10; //C99语言之前，这个n不能放在数组的大小指定的位置
    int arr[m];
    arr[0] = 1;

    //可以通过指针绕开间接修改（这个特点体现他本质是变量，不是字面值常量）

    const int a = 20;
    //int *p = &a;
    //*p = 100; //部分编译器允许，属于未定义行为，不推荐写
    //printf("%d\n", *p);


    return 0;
}