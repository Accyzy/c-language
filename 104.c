//134.【指针】指针运算笔试题解析（3）

#include <stdio.h>

int main()
{
    char* a[] = { "work", "at", "albaba" };
    char** pa = a; //pa 作为二级指针，存放的是 char* 类型的地址，在这存放的是 a 首元素的地址（work）的地址
    pa++; //跳过一个 char* 类型的长度，指向 "at"
    printf("%s\n", *pa); // at

    
    char* c[] = { "ENTER", "NEW", "POINT", "FIRST" };

    char** cp[] = { c+3, c+2, c+1, c };

    char***cpp = cp;

    printf("%s\n", **++cpp); //POINT

    printf("%s\n", *-- *++cpp + 3); // ER

    printf("%s\n", *cpp[-2] + 3); // ST

    printf("%s\n", cpp[-1][-1] + 1); // EW


    return 0;
}