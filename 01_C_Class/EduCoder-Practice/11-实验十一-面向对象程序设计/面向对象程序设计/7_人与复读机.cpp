/*
 * 7 人与复读机（实验十一 第7关，实训 4312363）
 *
 * 题目要求：
 * 人类 Chinese：virtual greet() 输出“你好”，virtual greet(string& name) 输出“name,你好”；
 * 英语学生类 EnglishLearner 继承 Chinese，重写 greet(name) 输出“name,Hello”；
 * 复读机类 Repeater 继承 Chinese，复用基类 greet（把收到的招呼原样复读）。
 *
 * 输入样例：Tom
 * 输出样例：依次输出 Chinese、EnglishLearner、Repeater 对 Tom 的招呼。
 *
 * 已完成：头歌平台评测通过（2 次提交），下方为通过代码。
 */
#include <iostream>
#include <cstring>
using namespace std;

/********* Begin *********/
class Chinese
{
	//人类的声明
public:
    virtual void greet(){
        cout<<"你好"<<endl;
    }
    virtual void greet(string& name){
        cout<<name<<",你好"<<endl;
    }
    
    
};
//人类的定义




class EnglishLearner : public Chinese
{
	//英语学生类的声明
public:
    virtual void greet(string& name) override{
        cout<<name<<",Hello"<<endl;
    }
    
    
};
//英语学生类的定义





class Repeater : public Chinese
{
	//复读机类的声明
public:
    void greet(){
        Chinese::greet();
    }
    void greet(string name){
        Chinese::greet(name);
    }
    
    
};
//复读机类的定义


/********* End *********/

int main()
{
    Chinese ce;
    EnglishLearner le;
    Repeater re;
    string s;
    cin>>s;
    ce.greet(s);
    le.greet(s);
    re.greet(s);
    return 0;
}