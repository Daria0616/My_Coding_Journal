/*
 * 7-1 友元函数
 *
 * 题目要求：
 * 设计学生类 student，学号、本次考试成绩是其私有数据成员；
 * 友元函数 double average(student *p, int count) 计算本次考试平均成绩。
 * 类名与友元函数形式按题目要求，不得修改。
 *
 * 输入格式：学号(00001~99999) 和成绩，以 0 结束（不超过 100 个学生）。
 * 输出格式：一行输出平均成绩。
 *
 * 输入样例：
 * 10001 90
 * 10002 93
 * 0
 *
 * 输出样例：
 * 91.5
 */

#include <iostream>
using namespace std;
class student{
private:
    int id;
    double score;
public:
    student(){
        id=0;
        score=0.0;
    }
    student(int i,double s){
        id=i;
        score=s;
    }
    friend double average(student *p,int count);
};
double average(student *p,int count){
    if(count==0)
        return 0.0;
    double sum=0.0;
    for(int i=0;i<count;++i)
        sum+=p[i].score;
    return sum/count;
}
int main(){
    student students[100];
    int id;
    int count=0;
    while(cin>>id&&id!=0){
        double score;
        cin>>score;
        students[count++]=student(id,score);
    }
    cout<<average(students,count)<<endl;
    return 0;
}