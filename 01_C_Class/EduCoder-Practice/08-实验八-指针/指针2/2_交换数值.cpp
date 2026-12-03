/*
 * 2 交换数值（实验八 指针2 第2关，实训 4212817）
 *
 * 题目要求：
 * 编写一个能交换指针数值的程序，要求分别输出交换后的形参和实参的值。
 * 提示：对 change(int *p1, int *p2) 的两个指针实现交换，可用临时指针
 *       int *temp; 借助 temp 与两个指针交换数值。
 *
 * 输入格式：两个整数 a b。
 *
 * 样例输入：10 -58
 * 样例输出：
 *   *p1=-58,*p2=10
 *   *pointer_1=10,*pointer_2=-58
 *
 * 已完成：以下为头歌平台评测通过的提交代码，原样保留。
 */
#include <iostream>
using namespace std;
// 请在Begin-End之间添加你的代码，
//(1)完成change(int * p1,int * p2)//
//(2)实现2个参数交换数值//
/********** Begin *********/
void change(int *p1,int *p2){
      int *temp;
      temp=p1;
      p1=p2;
      p2=temp;
cout<<"*p1="<<*p1<<",*p2="<<*p2<<endl;
}

/********** End **********/

int main( )
{
      int  a,b,*pointer_1,*pointer_2;
      pointer_1=&a;
      pointer_2=&b;
      cout<<"input a and b:"<<endl;
	  cin>>a>>b; 
      change(pointer_1,pointer_2);
      cout<<"*pointer_1="<<*pointer_1<<","<<"*pointer_2="<<*pointer_2<<endl;
	  return 0;
}
