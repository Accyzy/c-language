//90.【操作符详解】结构成员访问操作符

#include <stdio.h>

//结构类型的创建：

// 1. 结构体是什么
 
//  struct  是C语言自定义复合数据类型，可以把多个类型不同的数据打包在一起，用来描述一个事物的一组属性。
 
// 内置类型int、char、float只能存单一数据；结构体用来描述对象（学生、书本等）。
// 结构体里面的变量叫做成员，成员可以是：基础类型、数组、指针、甚至别的结构体。


// 1. 结构体是什么
 
//  struct  是C语言自定义复合数据类型，可以把多个类型不同的数据打包在一起，用来描述一个事物的一组属性。
 
// 内置类型int、char、float只能存单一数据；结构体用来描述对象（学生、书本等）。
// 结构体里面的变量叫做成员，成员可以是：基础类型、数组、指针、甚至别的结构体。


// 2. 结构体声明语法

// -  struct Student  是完整的类型名

// - 可以在声明的时候顺便定义变量：
// -  struct Student  是完整的类型名

// - 可以在声明的时候顺便定义变量：

// struct Student
// {
//     char name[20];
//     int age;
// } s1, s2; // s1、s2是结构体变量


// 3. 结构体变量的定义位置
 
// 1. 全局结构体变量：定义在main函数外面，全局作用域

// 2. 局部结构体变量：定义在main/函数内部，局部作用域


struct Student
{
    char name[20]; //名字
    int age; //年龄
    float score; //成绩
} s6, s7,s8; //全局变量


// struct Book
// {
//     char name[20];
//     float price;
//     int id;
// };

//全局变量：
    struct Student s4;
    struct Student s5;


    struct Test
    {
        int n;
        char c;
        struct Student s;
        double d;
    };

int main()
{
    // int num1 = 0;

    //局部变量 以及 初始化

    //方式1：定义时初始化（按照成员位置赋值）
    struct Student s1 = {"lisi", 18, 85.5f};

    //方式2：指定成员初始化（可读性更好）
    struct Student s2 = {.score = 65.5f, .age = 12, .name = "王五"};
   // struct Student s3;


    // Test 是结构类型（如int、char、float……），t才是变量名 不要弄错了！！！！！！！！

    struct Test t = { 100, 'q', {"zhangsan", 19, 90.0f,}, 3.14}; //结构类型的嵌套初始化
    // 90.0如果后面不加f，编译器会认为是double类型，所以要加f

    //打印结构体的数据
    printf("%s %d %.1f\n", s1.name, s1.age, s1.score);

    //打印嵌套结构体里面的内容: 外层.内层. + 成员名
    printf("%d %c %s %d %.1f %.2f\n", t.n, t.c, t.s.name, t.s.age, t.s.score, t.d);
    //结构体变量.成员名
    //结构体成员访问操作符

//     5. 两个成员访问操作符（重点！考试高频）
 
//     1.  .  点操作符：结构体变量.成员名
//     使用场景：拿到的是结构体实体（变量本身）

//     s1.age = 28;
//     printf("%d", s1.age);


//     2.  ->  箭头操作符：结构体指针->成员名
//     使用场景：拿到的是结构体的指针
//     等价写法： (*ps).age  等价于  ps->age 
 
// ✅口诀：变量用点，指针用箭头
// 易错：不能混用，结构体变量不能用 -> ，结构体指针不能直接用 .

    //结构体变量成员的参数也是可以修改的

    s1.age = 10086;
    printf("%d\n",s1.age);

    //结构体变量支持整体赋值
    s2 = s1;


//     7. 常见易错点
 
// 1. 结构体大括号  }  后面必须加分号，很多人漏写，直接编译报错

// 2. 结构体是类型，不是变量； struct Student  才是完整类型，不能只写Student（C语言，C++才可以直接写）

// 3. 字符数组成员（name）不能直接用  =  赋值，要用  strcpy

// // 错误写法
// s1.name = "zhangsan";
// // 正确写法
// strcpy(s1.name, "zhangsan");

// 4. 初始化的时候，值的顺序尽量和成员定义顺序保持一致

    //初始化全0：当你不知道初始化什么值的时候就可以这样做

    struct Student s3 = { 0 };

    return 0;
}