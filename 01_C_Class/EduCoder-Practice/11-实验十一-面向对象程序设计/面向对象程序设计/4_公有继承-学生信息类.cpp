/*
 * 4 公有继承——学生信息类（实验十一 第4关，实训 4312363）
 *
 * 题目要求：
 * People 基类含姓名 Name 与 PrintName()；Student 类以 public 公有继承 People，
 * 增加学号 SID；实现 Set(sid,name,ptr) 给对象赋值、PrintSID() 输出学号，
 * 并继承 PrintName() 输出姓名。
 *
 * 输入样例：202601 张三
 * 输出样例：
 *   学号：202601
 *   姓名：张三
 *
 * 已完成：头歌平台评测通过（1 次提交），下方为通过代码。
 */
#include <string.h>
#include <iostream>
using namespace std;
#ifndef PEO_H_
#define PEO_H_

class People
{
	public:
		string Name;
		void PrintName();
};

void People::PrintName()
{
    cout << "姓名：" << Name << endl;
}
#endif

/**********  Begin **********/
//公有继承 People
class Student:public People
{
	public:
        int SID;
		void Set(int sid,string name,Student *prt);
		void PrintSID();
};
/**********  End **********/

void Student::PrintSID()
{
    /********* Begin *********/
    //输出 SID
    cout<<"学号："<<SID<<endl;
    
    
    /********* End *********/
}

void Set(int sid,string name,Student *ptr)
{
    /********* Begin *********/
    //给 ptr 对象的两个属性赋值
    ptr->SID=sid;
    ptr->Name=name;
    
    
    /********* End *********/
}

int main()
{
	int id; 
	string name;
	cin >> id >> name ;
    Student st;
    Set(id,name,&st);
    st.PrintSID();
	st.PrintName();
}