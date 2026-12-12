/*
 * 7-4 使用面向对象的方法输入输出学生的信息
 *
 * 题目要求：
 * 设计 Student 类，数据成员：姓名、年龄、期末分数、生日愿望；
 * 方法 SetBirthdayWish() 设置生日愿望，PrintBirthdayWish() 打印生日愿望。
 *
 * 输入格式：4 行——姓名（可含空格）、年龄、期末分数、生日愿望（可含空格）。
 * 输出格式：先输出一个空行，再按格式输出信息与生日愿望。
 *
 * 输入样例：
 * Zhang san
 * 18
 * 85.5
 * 期末考试取得好成绩！
 *
 * 输出样例：
 *
 * Student Info:
 * Name: Zhang san
 * Age: 18
 * Score: 85.5
 * Zhang san's Birthday Wish: 期末考试取得好成绩！
 */

#include <iostream>
#include <string>
using namespace std;
class Student{
private:
    string name;
    int age;
    double score;
    string wish;
public:
    Student(string n,int a,double s){
        name=n;
        age=a;
        score=s;
    }
    void SetBirthdayWish(string w){
        wish=w;
    }
    void PrintBirthdayWish(){
        cout<<name<<"'s Birthday Wish: "<<wish<<endl;
    }
    void PrintInfo(){
        cout<<"Student Info:"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Score: "<<score<<endl;
    }
};
int main(){
    string name,wish;
    int age;
    double score;
    getline(cin,name);
    cin>>age;
    cin>>score;
    cin.ignore();
    getline(cin,wish);
    Student student(name,age,score);
    student.SetBirthdayWish(wish);
    cout<<endl;
    student.PrintInfo();
    student.PrintBirthdayWish();
    return 0;
}