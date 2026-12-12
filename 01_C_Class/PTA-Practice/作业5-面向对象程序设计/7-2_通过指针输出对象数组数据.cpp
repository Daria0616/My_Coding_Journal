/*
 * 7-2 通过指针，输出对象数组的数据
 *
 * 题目要求：
 * 设计一个类，主函数中建立对象数组，输入 5 个学生数据（学号、成绩）；
 * 用对象指针指向数组首元素，按顺序输出 5 个学生的数据。
 *
 * 输入格式：5 组学号、成绩。
 * 输出格式：每行输出一个学生的学号和成绩。
 *
 * 输入样例：
 * 101 90
 * 102 80
 * 103 70
 * 104 60
 * 105 50
 *
 * 输出样例：
 * 101 90
 * 102 80
 * 103 70
 * 104 60
 * 105 50
 */

#include <iostream>
using namespace std;
class Student{
private:
    int id;
    int score;
public:
    Student(){
        id=0;
        score=0;
    }
    void input(){
        cin>>id>>score;
    }
    void display() const{
        cout<<id<<" "<<score<<endl;
    }
};
int main(){
    Student students[5];
    Student *p=students;
    for (int i=0;i<5;i++){
        p->input();
        p++;
    }
    p=students;
    for (int i=0;i<5;i++){
        p->display();
        p++;
    }
    return 0;
}