//125.【指针】qsort 函数的使用（下）

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Stu
{
    char name[20];
    int age;
};

int cmp_stu_by_age(const void* p1, const void* p2)
{
    return (*(struct Stu*)p1).age - (*(struct Stu*)p2).age; //按照年龄排序
}

int cmp_stu_by_name(const void* p1, const void* p2)
{
    // return strcmp((*(struct Stu*)p1).name , (*(struct Stu*)p2).name);  // .  点操作符写法
    return strcmp(((struct Stu*)p1) -> name , ((struct Stu*)p2) -> name); // -> 箭头操作符写法
}

void test2()
{
    struct Stu arr[] = { {"zhangsan", 18}, {"lisi", 25}, {"wangwu", 15} }; //结构体数组（存放结构体的数组）
    int sz = sizeof(arr) / sizeof(arr[0]);
    // qsort(arr, sz, sizeof(arr[0]), cmp_stu_by_age);
    qsort(arr, sz, sizeof(arr[0]), cmp_stu_by_name);
}




void test3()
{
    struct Stu s = { "zhangsan", 28 };
    printf("%s %d\n", s.name, s.age);

    struct Stu *ps = &s;
    printf("%s %d\n", (*ps).name, (*ps).age); // .(点操作符：结构体变量名.成员名)
    printf("%s %d\n", ps -> name, ps -> age); // 箭头操作符：结构体指针 -> 成员名

}


// 结构体成员访问：

// . 点操作符：结构体变量.成员名
//使用场景：拿到的是结构体实体（变量本身）

//箭头操作符：结构体指针 -> 成员名
//使用场景：拿到的是结构体的指针
//等价写法：(*ps).age  <==>  ps -> age

int main()
{
    //test1(); //测试 qsort 排序整型函数
    //test2(); //测试 qsort 排序结构体数据
    test3;


    return 0;
}