//121.【指针】函数指针数组

#include <stdio.h>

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



int main()
{
    //数组是一个存放相同类型数据的存储空间，我们已经学习了指针数组

    int (*pf1)(int, int) = Add;
    int (*pf2)(int, int) = Sub;
    int (*pf3)(int, int) = Mul;
    int (*pf4)(int, int) = Div;

    //这些都是函数指针变量，如果一个一个创建的话太麻烦，有没有一种更加便捷的方式呢？

    //函数指针数组可以看成由函数指针变化而来（在函数指针的括号里加上 [] 就可以了）
    int (*pfArr[4])(int, int) = { Add, Sub, Mul, Div };

    //调用函数
    pfArr[0](2,3);     //直接调用Add
    (*pfArr[1])(5,2);  //解引用调用Sub

    printf("%d\n", pfArr[0](3, 4));   //调用加法计算，输出为7
    printf("%d\n",(*pfArr[2])(2, 3)); //调用乘法计算，输出为6

    //是“装函数指针的数组”      放进数组的所有函数，返回值、参数列表必须类型统一
    //可以传参给函数，作为批量回调

    
//     函数指针数组 知识点总结
 
// 一、是什么
 
// 函数指针数组：是一个数组！数组里面每一个元素都是函数指针。
 
// - 数组：存放一堆相同类型
// - 函数指针：存放函数地址
 
// 区分：
 
// - ✅ 函数指针数组：数组，元素是函数指针
// - ❌ 和「数组指针、函数指针」不要搞混
 
// 定义写法
 
// c
  
// int (*parr[3])();
//  
 
// 拆解：
 
// -  parr  先和  [ ]  结合 → parr 是数组
// -  (*) ：数组里面存的是指针
// -  () ：指针指向的是函数，返回值是 int
 
// 对比容易看错的：
 
// c
  
// int *parr2[3];   // 指针数组！元素是 int*
// int (*)() parr3[3]; // 错误写法
//  
 
// 如果函数带两个参数：
 
// c
  
// int (*pfArr[4])(int, int) = {Add, Sub, Mul, Div};
//  
 
// 这就是视频里的例子，把加减乘除四个函数放进这个数组里。
 
// 二、typedef 简化
 
// 函数指针写起来很绕，可以用  typedef ：
 
// c
  
// typedef int (*pfun_t)(int, int);
// pfun_t pfArr[4] = {Add, Sub, Mul, Div};
//  
 
// 清爽很多！
 
// 三、怎么调用里面的函数
 
// c
  
// pfArr[0](2,3);          // 直接调用 Add
// (*pfArr[1])(5,2);       // 解引用调用 Sub
//  
 
// 两种写法都合法。
 
// 示例完整版：
 
// c
  
// #include <stdio.h>

// int Add(int x, int y) { return x + y; }
// int Sub(int x, int y) { return x - y; }
// int Mul(int x, int y) { return x * y; }
// int Div(int x, int y) { return x / y; }

// int main()
// {
//     int (*pfArr[4])(int, int) = {Add, Sub, Mul, Div};
//     printf("%d\n", pfArr[0](3, 4));
//     printf("%d\n", pfArr[1](9, 2));
//     return 0;
// }
//  
 
// 四、核心用途：转移表
 
// 这是最经典用法！
// 比如做一个简易计算器：
 
// - 用户输入选择：0 加、1 减、2 乘、3 除
// - 直接拿下标去函数指针数组里面找对应的函数调用
// - 不用写一大堆 if、switch，代码干净
 
// 原理：
// 数组下标就相当于“索引”，索引对应一个操作，这就是转移表。
 
// 五、高频易错点
 
// 1. 括号位置是灵魂！
// -  int (*pf[4])(int,int) ：函数指针数组 ✔
// -  int (*pf)(int,int)[4] ：那就不是了，容易读错
// 2. 不是“指向数组的函数指针”，是“装函数指针的数组”
// 3. 放进数组的所有函数，返回值、参数列表必须类型统一
// 4. 可以传参给函数，作为批量回调
 
// 六、快速识别口诀
 
// 看到名字先跟  [ ]  贴在一起：
 
// - 如果：名字 +  [ ]  → 它就是数组
// - 如果： (*名字)  包起来 → 它就是指针
 
// 要不要我直接给你出几道选择题练练？

    return 0;
}