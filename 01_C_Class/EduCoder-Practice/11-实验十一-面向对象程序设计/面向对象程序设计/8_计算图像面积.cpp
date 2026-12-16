/*
 * 8 计算图像面积（实验十一 第8关，实训 4312363）
 *
 * 题目要求：
 * Shape 抽象类声明纯虚函数 PrintArea()=0；Rectangle(w,h)、Circle(r) 公有继承 Shape，
 * 各自实现 PrintArea() 输出矩形、圆形面积（圆周率取 3.14）。
 * 通过基类指针 Shape* 实现多态调用。
 *
 * 输入样例：3 4
 * 输出样例：
 *   矩形面积 = 12
 *   圆形面积 = 28.26
 *
 * 已完成：头歌平台评测通过（2 次提交），下方为通过代码。
 */
#include <iostream>
using namespace std;

/********* Begin *********/
class Shape
{
	//基类的声明
public:
    virtual void PrintArea()=0; 
};

class Rectangle : public Shape
{
	//矩形类的声明
private:
    float width;
    float height;
public:
    Rectangle(float w,float h):
    width(w),height(h){}
    void PrintArea() override{
        cout<<"矩形面积 = "<<width*height<<endl;
    } 
};
//矩形类的定义
class Circle : public Shape
{
	//圆形类的声明
private:
    float radio;
public:
    Circle(float r):radio(r){}
    void PrintArea() override{
        cout<<"圆形面积 = "<<radio*radio*3.14<<endl;
    }
};
//圆形类的定义
/********* End *********/
int main()
{
	int i,j;
	cin >> i >> j;
    Shape *ptr = new Rectangle(i,j);
    ptr->PrintArea();
    delete ptr;

    ptr = new Circle(i);
    ptr->PrintArea();
    delete ptr;
    return 0;
}