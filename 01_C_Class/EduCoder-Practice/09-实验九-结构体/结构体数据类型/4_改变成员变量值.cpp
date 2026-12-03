/*
 * 4 改变成员变量值（实验九 结构体数据类型 第4关，实训 4212818）
 *
 * 题目要求：
 * 编写一个能改变结构体成员变量值的小程序：
 *   (1) 在 main 中调用 f(&x)，用传地址的方式让 f 修改成员；
 *   (2) 在 f 中依次输入结构体 3 个成员的值（num、name、sum）；
 *   (3) 输出三个成员值，用 "," 分隔。
 *
 * 输入格式：第 1 行 int 编号，第 2 行 char 姓名，第 3 行 double 金额。
 * 输出格式：编号,姓名,金额
 *
 * 样例输入：
 *   1002
 *   ChangRong
 *   1202.0
 * 样例输出：
 *   1002,ChangRong,1202.0
 *
 * 已完成：以下为头歌平台评测通过的提交代码，原样保留。
 *
 * 小提示：f() 声明为 int，但函数体里没有 return，属未定义行为。平台上能过评测，
 * 本机用 g++ 编出来跑会直接崩（退出码非 0）。想在本机跑就把 f 改成 void。
 */

#include <iostream>
using namespace std;
struct A
{
	int num;
	char name[10];
	double sum;
};
int f(struct A *t);
int main()
{
	struct A x;
    // 请在Begin-End之间添加你的代码，
    //(1)调用f()实现为结构体成员赋值 //
    //(2)输出三个成员值，用","分隔//
    /********** Begin *********/
    f(&x);
    cout<<x.num<<","<<x.name<<","<<x.sum<<endl;

    /********** End **********/
	return 0;
}
int f(struct A *t)
{
    // 请在Begin-End之间添加你的代码，
    //(1)分别输入结构体的3个成员变量的值 //
    /********** Begin *********/
    cin>>t->num;
    cin>>t->name;
    cin>>t->sum;
    /********** End **********/
}
