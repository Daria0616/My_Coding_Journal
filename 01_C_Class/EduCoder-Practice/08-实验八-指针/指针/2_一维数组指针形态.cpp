/*
 * 2 一维数组的不同指针形态（实验八 第2关，实训 4212816）
 *
 * 题目要求：
 * 编写一个能以不同指针形态输出一维数组的程序。仿照已给出的 for 循环，
 * 在 Begin-End 之间使用 4 种不同的指针形态输出数组 a：
 *   (1) *(a+i)
 *   (2) *(p+i)
 *   (3) p[i]
 *   (4) *p（移动指针）
 *
 * 输入：数组预置 a[5]={1,2,3,4,5}，无需键盘输入。
 * 输出样例（共 5 行，每个元素占 3 位宽度）：
 *   1  2  3  4  5
 *   1  2  3  4  5
 *   1  2  3  4  5
 *   1  2  3  4  5
 *   1  2  3  4  5
 *
 * 已完成：以下为头歌平台评测通过的提交代码，原样保留。
 */
#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int a[5]={1,2,3,4,5},i;
    int *p;
    p=a; /*将数组a的首地址赋给p*/
    for(i=0;i<5;i++)
       cout<<setw(3)<<a[i];
    cout<<"\n";

     // 请在Begin-End之间添加你的代码，
    //（1）仿照上面for循环，输出数组a的数据 //
    //（2）使用4种不同的指针形态输出，*(a+i),*(p+i),p[i],*p //
     /********** Begin *********/
     for(i=0;i<5;i++)
        cout<<setw(3)<<*(a+i);
    cout<<endl;
     for(i=0;i<5;i++)
        cout<<setw(3)<<*(p+i);
    cout<<endl;
     for(i=0;i<5;i++)
        cout<<setw(3)<<p[i];
    cout<<endl;
     for(i=0;i<5;i++){
         *p=a[i];
        cout<<setw(3)<<*p;}
    cout<<endl;
    /********** End **********/
	return 0;
}