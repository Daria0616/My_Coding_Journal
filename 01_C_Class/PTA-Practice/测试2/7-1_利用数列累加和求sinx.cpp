/*
 * R7-1 利用数列的累加和求 sinx（测试2 · 部分正确 6/10）
 *
 * 题目：
 *   利用 sinx ≈ x - x^3/3! + x^5/5! - x^7/7! + x^9/9! - …… 累加求和，
 *   计算 sinx 的值，直到最后一项的绝对值小于 10^-5（即 1e-5）时为止，
 *   打印结果 sin(x)，保留 3 位小数显示。使用 double 类型提高精度。
 *
 * 输入：一个数值 x。
 * 输出：sin(x)=结果（保留 3 位小数）。
 *
 * 样例：
 *   输入 2  →  sin(2)=0.909
 *
 * 评测记录：
 *   测试点 1、2 通过（各 3 分）；测试点 3 答案错误（0/4）。
 *
 * 复盘：
 *   第 i 项在上一项基础上递推：temp = -temp * x*x / ((2i+1)! / (2i-1)!)
 *   = -temp * x*x / ((2i)*(2i+1))。代码中分母写成 (2*i+1)*(i*2)，
 *   即 (2i+1)*2i，与标准写法 (2*i)*(2*i+1) 数学上等价；
 *   已用 Python 对 -20~20 多组 x 与 math.sin 比对，结果一致，前两个测试点通过。
 *   未过的测试点需结合失败输入进一步核对：常见原因为边界（较大角度）下级数截断
 *   精度不足，或临界值四舍五入、输出格式与平台要求不一致。
 *   标准分母写法可直接改为：(2*i)*(2*i+1)。
 */

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main(){
    double x;
    cin >> x;

    double sinx = x;
    double temp = x;

    for (int i = 1; fabs(temp) >= 1e-5; i++){
        temp = -temp * x * x / ((2*i+1) * (i*2));
        sinx += temp;
    }

    cout << "sin(" << x << ")=" << fixed << setprecision(3) << sinx << endl;
    return 0;
}
