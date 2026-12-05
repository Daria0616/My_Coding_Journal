/*用泰勒级数求 sin 和 cos（课堂例题，原文件名 y.cpp）
功能：读入一个弧度值 x，用泰勒展开逐项累加，自己算一遍 sin(x) 与 cos(x)，
      再跟标准库 sin()、cos() 的结果对比，检验精度。

展开式：
  sin x = x - x^3/3! + x^5/5! - x^7/7! + ...
  cos x = 1 - x^2/2! + x^4/4! - x^6/6! + ...
递推关系（比直接算阶乘更省事，也不容易溢出）：
  第 n 项的 sin 项  = 上一项 × (-x²) / ((2n)(2n+1))
  第 n 项的 cos 项  = 上一项 × (-x²) / ((2n-1)(2n))
停止条件：两个通项同时小于 1e-6（这里用的是 ||，任一项还大就继续）。

要点：
  1) double &sin_x、double &cos_x 是引用传参，函数里改的就是 main 里的变量，
     相当于一次返回两个结果；C 里得用指针才行。
  2) 用 fabs() 判绝对值，别用 abs()，那个是整数版本，double 会被截断成 int。
  3) 输入单位是弧度，不是角度；算 30° 得先换成 3.14159/6。

运行示例：
  输入 1.5707963267948966（≈π/2）
  my sin=1
  my cos=6.32147e-09
  sin=1
  cos=6.12303e-17
*/
#include <iostream>
#include <cmath>
using namespace std;

void my_sincos(double x, double &sin_x, double &cos_x)
{
    double term_sin = x;
    double term_cos = 1.0;
    int n = 1;
    sin_x = term_sin;
    cos_x = term_cos;
    while (fabs(term_sin) > 1e-6 || fabs(term_cos) > 1e-6) {
        term_sin = -term_sin * x * x / ((2 * n) * (2 * n + 1));
        term_cos = -term_cos * x * x / ((2 * n - 1) * (2 * n));
        sin_x += term_sin;
        cos_x += term_cos;
        n++;
    }
}

int main()
{
    double x;
    double my_sin, my_cos;
    cout << "请输入一个角度（弧度）：";
    cin >> x;
    my_sincos(x, my_sin, my_cos);
    cout << "my sin=" << my_sin << endl;
    cout << "my cos=" << my_cos << endl;
    cout << "sin=" << sin(x) << endl;
    cout << "cos=" << cos(x) << endl;
    return 0;
}