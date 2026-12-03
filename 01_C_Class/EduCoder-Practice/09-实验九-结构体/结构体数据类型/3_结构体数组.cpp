/*
 * 3 结构体数组（实验九 结构体数据类型 第3关，实训 4212818）
 *
 * 题目要求：
 * 编写一个能输入输出结构体数组的程序。
 *   (1) 循环输入 3 个学生信息：先用 cin.getline(stu[i].name,10) 读姓名，
 *       再 cin>>stu[i].age>>stu[i].score；注意读完成绩后要 cin.ignore()
 *       丢弃缓冲区残留的换行符，否则下一次 getline 会读到空串导致错位；
 *   (2) 循环输出 3 个学生信息，每人一行，信息之间用 "," 分隔。
 *
 * 样例输入：
 *   Lin Dan
 *   28 100
 *   Feng Kun
 *   25 92
 *   Yang Qin
 *   27 60
 * 样例输出：
 *   Lin Dan,28,100
 *   Feng Kun,25,92
 *   Yang Qin,27,60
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
}stu[3];

int main()
{
    // 请在Begin-End之间添加你的代码，
    //（1）输入3个学生信息，按结构体数组stu成员分别输入 //
    //（2）输出3个学生信息，每个学生一行，学生信息之间用","分隔 //
     /********** Begin *********/
     for (int i=0;i<3;i++){
          cin.getline(stu[i].name,10);
          cin>>stu[i].age>>stu[i].score;
          cin.ignore();
     }
     for (int i=0;i<3;i++)
         cout<<stu[i].name<<","<<stu[i].age<<","<<stu[i].score<<endl;


     /********** End **********/
}
