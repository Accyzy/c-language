//63.【函数】static和extern关键字（下）
//对应VS：test26_11_7

#include <stdio.h>

extern int g_val;//用extern来声明外部符号
//extern 只是声明，不是定义，不会开辟内存；不能用来创建变量
//extern int a = 10; 这样写是错的，不可以这样写

//static ；作用是修改作用域，可以改大也可以改小
/*
  全局变量和函数：默认具有外部链接属性，别的文件extern声明之后就可以使用，
  加了static修饰之后，变成内部链接，“仅限本文件调用” 别的文件加了extern声明也无法调用

  局部变量：延长生命周期（存静态区，只初始化一次），作用域还是函数内；

  static使用场景：不像样别的源文件看到、调用这个文件的全局变量/函数，就加static，隔离作用域
*/

int main()
{
	printf("%d\n", g_val);

	return 0;
}