/*
 * 2 枚举颜色（实验十 第2关，实训 4212819）
 *
 * 题目要求：
 * 编写一个能根据枚举颜色输出对应结果的程序。
 * 枚举类型 colorname：red, yellow, blue, white, black；
 * 用循环遍历 red 到 white（不含 black），再用 switch 判断并输出对应颜色。
 *
 * 输出样例：
 * red
 * yellow
 * blue
 * white
 *
 * 已完成：头歌平台评测通过（1 次提交），下方为通过代码。
 */
#include <iostream>
using namespace std;
int main()
{
    enum colorname{red, yellow, blue, white, black};
    enum colorname color;

    for(color = red; color < black; color = (enum colorname)(color + 1))
    {
        // 请在Begin-End之间添加你的代码，
        // 使用switch语句，对枚举元素做判断，并输出对应内容
        // 如：color==red，则输出"red"
        /********** Begin *********/
        switch(color)
        {
            case red:    cout << "red" << endl;    break;
            case yellow: cout << "yellow" << endl; break;
            case blue:   cout << "blue" << endl;   break;
            case white:  cout << "white" << endl;  break;
        }
        /********** End **********/
    }

    return 0;
}
