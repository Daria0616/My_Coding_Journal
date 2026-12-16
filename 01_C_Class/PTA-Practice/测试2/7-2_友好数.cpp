/*
 * R7-2 友好数（测试2 · 答案正确 10/10）
 *
 * 题目：
 *   若两个整数各自的真约数（除自身以外的正因子）之和等于对方，则称它们为友好数。
 *   输入两个小于 1000000 的整数 m、n，若互为友好数输出 yes，否则输出 no。
 *
 * 输入：两个整数 m n。
 * 输出：yes 或 no。
 *
 * 样例：
 *   输入 220 284  →  yes
 *   （220 的真约数和 = 1+2+4+5+10+11+20+22+44+55+110 = 284；
 *     284 的真约数和 = 1+2+4+71+142 = 220）
 *
 * 思路：
 *   写函数求某数所有真约数之和；分别求 m、n 的真约数和，
 *   若 sum(m)==n 且 sum(n)==m，则二者互为友好数。
 */

#include <iostream>
using namespace std;

int Youhao(int a){
    int sum = 0;
    for (int i = 1; i < a; i++){
        if (a % i == 0)
            sum += i;
    }
    return sum;
}

int main(){
    int m, n;
    cin >> m >> n;
    if (Youhao(m) == n && Youhao(n) == m)
        cout << "yes" << endl;
    else
        cout << "no" << endl;
    return 0;
}
