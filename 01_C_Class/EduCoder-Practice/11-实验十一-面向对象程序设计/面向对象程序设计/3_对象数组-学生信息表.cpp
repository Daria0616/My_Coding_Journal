/*
 * 3 对象数组——学生信息表（实验十一 第3关，实训 4312363）
 *
 * 题目要求：
 * 设计 Student 类（学号 SID、姓名 name、成绩 Score），用对象数组管理多条学生记录；
 * 实现三个函数：Add() 加入学生、PrintAll() 打印全部记录、Average() 计算并输出平均成绩。
 *
 * 输入样例：
 *   202601 张三 88.5
 *   202602 李四 92.0
 *   202603 王五 79.0
 * 输出样例：逐条输出“学号 姓名 成绩”，最后一行“平均成绩 86.5”。
 *
 * 已完成：头歌平台评测通过（1 次提交），下方为通过代码。
 */
#include <string.h>
#include <iostream>
using namespace std;

/********* Begin *********/
class Student
{
	//在此处声明所需的成员
    public:
    int SID;
    string name;
    float Score;
    Student(int sid,string name,float sco){
        SID=sid;
        this->name=name;
        Score=sco;
    }
    Student(){
        SID=0;
        name="";
        Score=0.0;
    }
    void Add(int sid,string name,float sco);
    void PrintAll();
    void Average();
    
    
};
/********* End *********/
Student studentTable[5];
int count=0;

void Add(int sid,string name,float sco)
{
    /********* Begin *********/
    if(count<5){
        studentTable[count]=Student(sid,name,sco);
        count++;
    }
    
    
    /********* End *********/
}

void PrintAll()
{
    /********* Begin *********/
    //打印出学生表中所有记录
    for(int i=0;i<count;i++)
       cout<<studentTable[i].SID<<" "<<studentTable[i].name<<" "<<studentTable[i].Score<<endl;
    
    
    /********* End *********/
}

void Average()
{
    /********* Begin *********/
    //计算并打印出学生表中的平均成绩
    if (count==0){
        cout<<"平均成绩 0"<<endl;
        return;
    }
    float sum=0;
    for (int i=0;i<count;i++)
        sum+=studentTable[i].Score;
    cout<<"平均成绩 "<<sum/count<<endl;
    
    
    /********* End *********/
}

int main()
{
	int i,j,k;
	string name1,name2,name3;
	float score1,score2,score3;
	cin >> i >> name1 >> score1;
	cin >> j >> name2 >> score2;
	cin >> k >> name3 >> score3;
	Add(i,name1,score1);
	Add(j,name2,score2);
	Add(k,name3,score3);
	PrintAll();
	Average();
}