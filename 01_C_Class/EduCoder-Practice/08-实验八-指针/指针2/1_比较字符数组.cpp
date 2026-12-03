/*
 * 1 比较字符数组（实验八 指针2 第1关，实训 4212817）
 *
 * 题目要求：
 * 编写一个能将字符数组 a 和 b 的对应位置字符中的较大者存放到数组 c 中的程序，
 * 要求必须使用指针完成。
 *   (1) 用指针 p、q 逐位比较 a 与 b，较大者存入 c，比较完 p++、q++；
 *   (2) 若某个字符数组先比较结束，另一个数组剩余字符全部追加到 c 中。
 *
 * 输入格式：两行，分别为字符串 a 和字符串 b。
 * 输出格式："the result:" + 结果串。
 *
 * 样例输入：
 *   chnponer
 *   aomkutdr；
 * 样例输出：
 *   conputer
 *
 * 已完成：以下为头歌平台评测通过的提交代码，原样保留。
 */
#include <iostream>
#include <string.h>
using namespace std;

int main( )
{
      int k=0;
      char a[80],b[80],c[80]={'\0'},*p,*q;
      p=a;
      q=b;
	  cout<<"input a:"<<endl;
	  cin.getline(a,80);
	  cout<<"input b:"<<endl;
	  cin.getline(b,80);
     

    // 请在Begin-End之间添加你的代码，
    //要求利用指针完成本题！！！
    //(1)比较 字符数组a和字符数组b，相同位置字符较大的字符存储到数组c中//
    //(2)若某个字符数组比较后，有剩余字符，全部存储到数组c中//
     /********** Begin *********/
    while(*p!='\0'&&*q!='\0'){
    if(*p>*q){
      c[k]=*p;
      }
    else{
      c[k]=*q;
      }
      p++;
      q++;
      k++;
    }
    if (*p!='\0')
      strcat(c,p);
    else if (*q!='\0')
      strcat(c,q);
    else
      c[k]='\0';
    /********** End **********/

      cout<<"the result:"<<c<<endl;
	  return 0;
}
