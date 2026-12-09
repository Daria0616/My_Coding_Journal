/*
 * 4 n月收入（实验十 第4关，实训 4212819）
 *
 * 题目要求：
 * 使用枚举类型和 switch 结构，计算并输出前 n 个月的总收入（年收入）。
 * 枚举 monthname：Jan, Feb, ..., Dec；数组 a[12] 存储每月收入。
 *
 * 输入样例：12
 * 输出样例：income:61250
 *
 * 已完成：头歌平台评测通过（1 次提交），下方为通过代码。
 */
#include <iostream>
using namespace std;
int main()
{
    enum monthname{Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sep,Oct,Nov,Dec}month;
    int a[12]={4500,4500,4800,4800,5000,4850,5200,5250,5300,5500,5550,6000};
    //数组a存储每月收入
    int i,n,sum=0; //n表示月，sum表示总收入
    cin >> n;

    // 请在Begin-End之间添加你的代码，
    //（1）利用枚举类型和switch结构 计算n月收入
    /********** Begin *********/
    for(month = Jan, i = 1; month <= Dec && i <= n;
        month = (enum monthname)(month + 1), i++)
        switch(month)
        {
            case Jan:  sum += a[0];  break;
            case Feb:  sum += a[1];  break;
            case Mar:  sum += a[2];  break;
            case Apr:  sum += a[3];  break;
            case May:  sum += a[4];  break;
            case Jun:  sum += a[5];  break;
            case Jul:  sum += a[6];  break;
            case Aug:  sum += a[7];  break;
            case Sep:  sum += a[8];  break;
            case Oct:  sum += a[9];  break;
            case Nov:  sum += a[10]; break;
            case Dec:  sum += a[11]; break;
        }
    /********** End **********/

    cout << "income:" << sum << endl;
    return 0;
}
