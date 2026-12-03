/*子串定位函数 index(s, t, pos)（课堂例题，代码按原样保存）
功能：在主串 s 中从下标 pos 开始查找子串 t，找到返回首次匹配的起始下标，找不到返回 -1。
思路：朴素匹配加回退——p、q 同步前进，n 记录已匹配长度；一旦失配就把 p 退回本次起点
      的下一位（p-n+1），q 回到 t 的首字符重新比对。
已知问题（原代码本身就编译不通过，此处保留原样便于对照）：
  1) if(*p!=*q){ ... } 的大括号错位，else 前缺少右括号，语法错误；
  2) 失配回退时漏写 n = 0，匹配长度没有清零，后续计算位置会错；
  3) main 中直接写了 p = a，但 char a[] 的声明在文件里缺失，a 未定义；
  4) void main( ) 的末尾写了 return 0，void 函数不应有返回值；
  5) while 结束、q 为空时返回 p-n-s，而这个量是匹配起点下标，写法正确但可读性差。
*/
#include <iostream>
using namespace std;
int index (char *s,char *t,int pos){
    char *p,*q;
    int n=0;
    p=s+pos;
    q=t;
    while(*p&&*q){
        if(*p!=*q){
            p=p-n+1;
            q=t;
        else
            p++,q++,n++;
        }
    }
        if(!*q)
          return (p-n-s);
        else
          return -1;
    
}
void main( )
{
     
     char *p;
     p=a;
     /*将字符数组a的首地址赋给p*/
     cout<<*p<<","<<*(p+2) <<endl; 
     p+=2;
     cout<<p;
     return 0;
}
