/*
 * 7-3 计算全班学生 C++ 课程的总成绩和平均成绩
 *
 * 题目要求：
 * 定义类 Student 记录一名学生的 C++ 成绩；
 * 用静态数据成员保存全班总成绩、人数，用静态成员函数计算总成绩与平均成绩。
 *
 * 输入格式：5 个不超过 100 的正整数成绩。
 * 输出格式：第一行输出成绩和，第二行输出平均成绩。
 *
 * 输入样例：90 80 70 60 50
 * 输出样例：
 * 350
 * 70
 */

#include <iostream>
using namespace std;
class Student{
private:
    int score;
    static int totalScore;
    static int count;
public:
    Student(int s){
        score=s;
        totalScore+=s;
        count++;
    }
    static int getTotalScore(){
        return totalScore;
    }
    static int getAverage(){
        if(count==0)
            return 0;
        return totalScore/count;
    }
};
int Student::totalScore=0;
int Student::count=0;
int main(){
    int score;
    for(int i=0;i<5;i++)
        if(cin>>score)
            Student s(score);
    cout<<Student::getTotalScore()<<endl;
    cout<<Student::getAverage()<<endl;
    return 0;
}