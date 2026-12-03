/*
 * 5 字符转换（实验八 第5关，实训 4212816）
 *
 * 题目要求：
 * 编写程序，对指针所指长度小于 20 的字符串，把所有下标为奇数位置上的
 * 小写字母转换为大写字母；该位置若不是字母则不转换，最后输出该字符串。
 * 提示：下标从 0 开始；小写字母 a~z，同名小写比大写大 32，减 32 即转大写。
 *
 * 测试输入：abc4EFg
 * 预期输出：aBc4EFg
 *
 * 已完成：以下为头歌平台评测通过的提交代码，原样保留。
 * 小提示：fun() 声明为 int 却没有 return，属未定义行为；平台能过评测，本机 g++ 编出来跑会直接崩（退出码非 0）。想在本机跑就把 fun 改成 void。
 */
#include <iostream>
#include <string.h>
using namespace std;
int fun(char *s)
{
    // 请在Begin-End之间添加你的代码，
    //将指针s所指字符串的所有下标为奇数位置上的字母转换为大写 //
    //若该位置上不是字母，则不转换 //
     /********** Begin *********/
     int i=0;
     while(*(s+i)!='\0'){
         if(i%2!=0&&*(s+i)>='a'&&*(s+i)<='z'){
           *(s+i)-=32;
         }
         i++;
     }



     /********** End **********/
}
int main()
{
	char str[100];
	cout << "please input string:"<<endl ;
	cin.getline(str,100);
    fun( str ) ;
	cout<<str ;
	return 0;
}
