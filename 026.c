//【分支与循环】break与continue语句
#include <stdio.h>
int main()
{
    //while循环中的break与continue
    //1~10的值
    int i = 0;

    while (i <= 10)
    {
        if (i == 5)
            break; //当i=5的时候，直接跳出整个循环，停止打印，不会打印5
        
        printf("%d ",i);
        i++; //++i;
    }
    

    while (i <= 10)
    {
        if (i == 5)
            continue; //当执行到第五次之后，continue会跳过之后的代码，重新回到判断
        //但在这里，i++ 已经让i自增到5了，然后一直跳过，直接死循环了
        printf("%d ",i);
        i++; //++i;
    }

    //示例：
    int x;
    for ( x = 1; x <= 5; x++)
    {
        if (x == 3)
        continue;

    printf("%d ",x);
    //输出为：1 2 4 5
    }
    

    //示例2：
    int y = 1;
    while (y <= 5)
    {
        if (y == 3)
        {
            break; //当y = 3时直接跳过整个循环，后面的无法输出
        }
        printf("%d ",y);
        y++;
        //输出：1 2
    }


    //示例3：
    int z = 1;
    while (z <= 5)
    {
        if (z == 3)
        {
            i++;     //非常好的写法，逻辑清楚
            continue;
        }
        printf("%d ",z);
        i++;
        //输出：1 2 4 5
    }
    
    //死循环示例：
    int n = 1;
    while (n <= 5)
    {
        if (n == 3)
        {
            continue; //触发continue，直接跳到循环条件判断
        }
        printf("%d ",n);
        n++; //n++ 在continue后面！不会执行！
    }
    

    //练习：用while循环，输出1~20之间所有的偶数，使用continue实现，避免死循环

    int m = 1;
    while (m <= 20)
    {
        if (m % 2 == 1) //如果是奇数
        {
            m++; //先自增！再continue，防止死循环（关键点）
            continue; //跳过本次循环剩下的代码，直接进入下一轮条件判断
        }
        printf("%d ",m); //能走到这里说明是偶数，直接打印
        m++;
    }
    



    return 0;
}