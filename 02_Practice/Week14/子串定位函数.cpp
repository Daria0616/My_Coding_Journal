/*子串定位函数 index(s, t, pos)（课堂例题）
功能：在主串 s 中从下标 pos 开始查找子串 t，找到返回首次匹配的起始下标，找不到返回 -1。
思路：朴素匹配加回退——p、q 同步前进，n 记录已匹配长度；一旦失配就把 p 退回本次起点
      的下一位（p-n+1），q 回到 t 的首字符重新比对。

原代码的 4 处问题（已在本文件修正，下面注释保留原样便于对照）：
  1) 参数写成 const char *s，函数体里却用 char *p 接收 → 编译报 invalid conversion
     from 'const char*' to 'char*'。改法：p、q 也声明成 const char*（只读不改字符）。
  2) 失配分支漏写 n = 0，匹配长度没清零，回退位置和最终下标都会算错。
  3) main 里原来写的是 p=a; p+=2; 之类残留代码，a 根本没定义，且与本题无关；
     现在改为给定主串 "ababbabaabab"、子串 "aba"，读入 pos 后调用 index。
  4) 原来是 void main() 却写 return 0，现改为 int main()。

样例（主串 ababbabaabab，子串 aba）：
  pos=0 → 0
  pos=2 → 5（下标 2 起是 "abb"，要从 5 才开始 "aba"）
  pos=10 → -1（从下标 10 起只剩 "ab"，长度不够）
*/
#include <iostream>
using namespace std;

int index(const char *s, const char *t, int pos)
{
    const char *p, *q;
    int n = 0;
    p = s + pos;
    q = t;
    while (*p && *q) {
        if (*p != *q) {
            p = p - n + 1;   // 回退到本次起点的下一位
            q = t;           // 子串指针回到开头
            n = 0;           // 匹配长度清零（原代码漏写）
        } else {
            p++, q++, n++;
        }
    }
    if (!*q)
        return (p - n - s);  // 匹配起点 = 当前位置 - 已匹配长度
    else
        return -1;
}

int main()
{
    const char *str = "ababbabaabab", *sub = "aba";
    int pos, k;
    cin >> pos;
    k = index(str, sub, pos);
    cout << k << endl;
    return 0;
}