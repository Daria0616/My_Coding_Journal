/*
 * R7-3 哪里贵了-数组（测试2 · 答案正确 10/10）
 *
 * 题目：
 *   输入商品数量 n 与 n 个浮点数价格。若某商品价格超过所有商品的平均价格，
 *   则该商品打 9 折；其余商品价格保持不变。输出折扣后的价格，保留 1 位小数，
 *   中间以一个空格分隔，末尾不得有多余空格。
 *
 * 输入：
 *   第一行：商品数量 n
 *   第二行：n 个浮点数价格
 *
 * 样例：
 *   输入
 *     8
 *     40.3 90.2 74.3 34.4 33.1 32.1 12.6 69.8
 *   输出
 *     40.3 81.2 66.9 34.4 33.1 32.1 12.6 62.8
 *
 * 思路：
 *   先累加求总价、算平均价；遍历数组，价格高于均价的乘 0.9；
 *   输出前 n-1 个元素时后面补空格，最后一个元素单独输出，保证末尾无多余空格。
 */

#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int n;
    float sum = 0;
    float p[100];

    cin >> n;
    for (int i = 0; i < n; i++){
        cin >> p[i];
        sum += p[i];
    }

    for (int i = 0; i < n; i++)
        if (p[i] > sum / n)
            p[i] *= 0.9;

    for (int i = 0; i < n - 1; i++)
        cout << fixed << setprecision(1) << p[i] << " ";
    cout << fixed << setprecision(1) << p[n-1] << endl;

    return 0;
}
