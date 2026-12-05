//110.【指针】使用指针访问数组

#include <stdio.h>

int main()
{
    int arr[10] = { 0 };
    //给数组赋值为1~10
    int *p = arr;
    int sz = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < sz; i++)
    {
        *p = i + 1;
        p++;
    }
    
    //打印
    //这里要注意：上一个for循环 指针 p 已经越界了（p = arr[10]），要重置指针位置
    p = arr;
    for (int i = 0; i < sz; i++)
    {
        //printf("%d ", *(p + i));
        //printf("%d ", *(arr + i));
        printf("%d ", arr[i]); //通过数组的方式打印
        printf("%d ",i[arr]);
    }
    // arr[i] <==> *(arr + i) == *(p + i)
    // i[arr]      *(i + arr)
    // [] 是操作符
    // 3 + 5 == 5 + 3；跟加法交换律类似，因为 [] 是一个操作符，也可以交换

//用指针遍历数组两种方式
    // 1.指针偏移（p + i，指针不移动）  指针p始终固定在数组开头，靠i变化偏移

    for (int i = 0; i < sz; i++)
    {
        //int *p = arr;
        *(p + i) = i + 1; //赋值: p + 0 = 1， p + 1 = 2  p + 2 = 3 …………以此类推给数组赋值
        printf("%d ",*(p + i));
    }
    
    // 2.指针自增（p++，指针本身向后移动）p不断往后走，指向当前元素
    for (int i = 0; i < sz; i++)
    {
        *p = i + 1;
        p++; //向后走一个int

    }
    // ！！！ 遍历完之后 p 已经跑到数组外面了！如果要再次遍历，必须重置 p = arr：

    //易错点；
    int data[4] = { 10,20,30,40 };
    int *pa = &data[1];
    printf("%d\n", *pa + 1); //这里输出不是20,也不是30，而是21，因为 * 的优先级高于 + ，所以这里等价于 *(p) + 1  ==> 21
    //因为printf 输出的是计算之后的结果


    // ！！！！！  *p + 1 ！= *(p + 1)

    return 0;
}