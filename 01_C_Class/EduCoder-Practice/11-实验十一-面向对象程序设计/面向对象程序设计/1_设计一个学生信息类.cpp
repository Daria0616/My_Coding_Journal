/*
 * 1 设计一个学生信息类（实验十一 第1关，实训 4312363）
 *
 * 题目要求：
 * 设计学生信息类 StInfo：私有成员学号 SID、姓名 Name、班级 Class、手机号 Phone；
 * 公有成员函数 SetInfo(...) 赋值（字符指针需 new 出空间并 strcpy 深拷贝），
 * PrintInfo() 输出学号、姓名、班级、手机号。
 *
 * 输入样例：202601 张三 计科4班 13800000000
 * 输出样例：
 *   学号：202601
 *   姓名：张三
 *   班级：计科4班
 *   手机号：13800000000
 *
 * 已完成：头歌平台评测通过（2 次提交），下方为通过代码。
 */
//设置编码格式
#ifdef UNICODE
typedef wchar_t TCHAR;
#else
typedef char TCHAR;
#endif

#include <iostream>
#include <cstring>

using namespace std;

class StInfo
{
    /********* Begin *********/
    //在此处声明StInfo类
private:
    int SID;
    char *Name;
    char *Class;
    char *Phone;
public:
void SetInfo(int sid,char *name,char *cla,char *phone);
void PrintInfo();
    /********* End *********/
};

/********* Begin *********/
//在此处定义StInfo类
void StInfo::SetInfo(int sid,char *name,char *cla,char *phone){
     SID=sid;
     Name=new char[strlen(name)+1];
     strcpy(Name,name);
     Class=new char[strlen(cla)+1];
     strcpy(Class,cla);
     Phone=new char[strlen(phone)+1];
     strcpy(Phone,phone);
}
void StInfo::PrintInfo(){
    cout<<"学号："<<SID<<endl;
    cout<<"姓名："<<Name<<endl;
    cout<<"班级："<<Class<<endl;
    cout<<"手机号："<<Phone<<endl;
}


/********* End *********/

int main()
{
	
	int SID;
	string str1,str2,str3;
	cin >> SID >> str1 >> str2 >> str3;
	char * Name=(char*)str1.c_str(),* Class=(char*)str2.c_str(),* Phone=(char*)str3.c_str();
	StInfo info;
    info.SetInfo(SID,Name,Class,Phone);
    info.PrintInfo();
    return 0;
}