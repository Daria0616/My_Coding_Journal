/*
 * 2 构造函数——学生信息类（实验十一 第2关，实训 4312363）
 *
 * 题目要求：
 * 编写学生类 Student，含两个成员变量学号 SID、姓名 Name；
 * 两个构造函数：无参构造（SID=0，Name="王小明"）、带参构造（sid,name）；
 * 一个析构函数，退出时输出“SID Name 退出程序”。
 *
 * 输入样例：202601 张三 202602 李四 202603 王五
 * 输出样例：析构时依次输出各对象“SID Name 退出程序”（块内无参对象最先析构）。
 *
 * 已完成：头歌平台评测通过（1 次提交），下方为通过代码。
 */
#include<iostream>
#include<string>
using namespace std;

class Student
{
/********* Begin *********/
public:
    int SID;
    string Name;
    Student();
    Student(int sid,string name);
    ~Student();
//在此处声明所需的成员

/********* End *********/
};

/********* Begin *********/
Student::Student(){
    SID=0;
    Name="王小明";
}
Student::Student(int sid,string name){
    SID=sid;
    Name=name;
}
Student::~Student(){
    cout<<SID<<" "<<Name<<" 退出程序"<<endl;
}
//在此处定义成员函数

/********* End *********/

int main()
{
	int i,j,k;
	string name1,name2,name3;
    cin >> i >> name1 >> j >> name2 >> k >> name3;
	Student st1(i,name1);
	Student st2(j,name2);
	Student st3(k,name3);
    {
        Student st;
    }
}