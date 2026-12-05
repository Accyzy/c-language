//86.【操作符详解】面试题：求一个整数二进制中的1的个数

#include <stdio.h>

int main()
{
    // 思路：1234
    // 13 —— 1101
    // 13 % 2 == 6 …… 1
    // 13 / 2 == 6（110）
    // 6 % 2 == 3……0
    // 6 / 2 == 3（11）
    // 3 % 2 == 1 …… 1
    // 3 / 2 == 1（1）
    // 1 % 2 == 0 …… 1
    // 1 / 2 == 0

    // int num = 0;
    // int count = 0;
    // scanf("%d", &num);
    // while (num)
    // {
    //     if ((num % 2) == 1)
    //     {
    //         count ++;
    //     }
    //     num /= 2;
    // }

    // printf("%d\n",  count);
    //正数没问题，但负数不行


    // 思路2：想要得到一个数的最低的二进制位
    // num & 1 ————就能得到num的二进制中最低的1位
    //  1101
    // &0001
    // ——————
    //  0001
    // 想要继续取第二位就 右移：num >> 1   （1101 ————> 1110）然后重复上面的操作

    // int num = 0;
    // int count = 0;
    // scanf("%d", &num);

    // int i = 0;
    // for ( i = 0; i < 32; i++)
    // {
    //     if(((num >> 1) & 1) == 1)
    //     count++;
    // }

    // printf("%d\n", count);

    //总结：算法没问题，但效率比较低

    
    //思路三：
    // n = n & (n - 1) ————效果？
    //     n = 13

    //     n = 1101
    // n - 1 = 1100

    //     n = 1100 去掉了最右边的1
    // n - 1 = 1011

    //     n = 1000 又去掉了最右边的1
    // n - 1 = 0111

    //     n = 0000 全部1都去掉了 

    // int num = 0;
    // int count = 0;
    // scanf("%d", &num);

    // while (num)
    // {
    //     num = num & (num - 1);
    //     count++;
    // }
    
    // printf("%d\n", count);

    
    //判断一个数是不是2的次方数

    int num = 0;
    int count = 0;
    scanf("%d", &num);
    int copy = num;

    while (num)
    {
        num = num & (num - 1);
        count++;
    }
    
    if (count == 1)
    {
        printf("%d是2的次方数", copy);
    }
    else
    {
        printf("%d不是2的次方数", copy);
    }


    return 0;
}