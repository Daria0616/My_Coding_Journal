/*指针访问字符数组（读程序写结果）
已知 char a[]="CHINA"; char *p; p=a; 观察指针依次访问字符数组的过程：
  1) 输出 *p 与 *(p+2)；
  2) 执行 p+=2 后输出 p（此时 p 指向第 3 个字符起）。
运行结果：
  C,I
  INA
要点：p=a 让指针指向数组首地址；*(p+2) 取第 3 个字符 'I'；p+=2 使指针后移两个元素，
      cout<<p 从新位置一路输出到 '\0'。
*/
#include <iostream>
using namespace std;
int main( )
{
     char a[ ]= "CHINA";
     char *p;
     p=a;
     /*将字符数组a的首地址赋给p*/
     cout<<*p<<","<<*(p+2) <<endl; 
     p+=2;
     cout<<p;   //从新位置一路输出到 '\0'
     return 0;
}
