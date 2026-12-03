/*
 * 2 输入输出结构体（实验九 结构体数据类型 第2关，实训 4212818）
 *
 * 题目要求：
 * 编写一个能输入输出结构体的程序，为给定结构体赋值并输出其内容。
 *   (1) 为 stu 的成员分别赋值（字符串成员用 cin.getline，数值成员用 cin>>）；
 *   (2) 输出 stu 的三个成员，用英文逗号 "," 分隔。
 *
 * 输入格式：姓名一行，年龄与成绩一行。
 *
 * 样例输入：
 *   Gao Hong
 *   20 90
 * 样例输出：
 *   Gao Hong,20,90
 *
 * 已完成：以下为头歌平台评测通过的提交代码，原样保留。
 */
#include <iostream>
#include <string.h>
using namespace std;
struct student
{
	char name[10];
    int age;
    int score;
};
int main()
{
    struct student stu;
     // 请在Begin-End之间添加你的代码，
    //（1）为stu的成员分别赋值，参考左侧介绍的赋值方式//
    //（2）输出stu的结果，用","分隔 //
     /********** Begin *********/
     cin.getline(stu.name,10);
     cin>>stu.age>>stu.score;
     cout<<stu.name<<","<<stu.age<<","<<stu.score<<endl;;
    /********** End **********/
	return 0;
}
