/*
 * 5 复数运算（实验十一 第5关，实训 4312363）
 *
 * 题目要求：
 * 设计复数类 Complex，私有成员实部 real、虚部 image；
 * 重载 +、-、* 运算符，实现复数的加、减、乘；Print() 按 a+bi 格式输出。
 * 复数乘法：(a+bi)(c+di) = (ac-bd) + (ad+bc)i。
 *
 * 输入样例：1 2 3 4
 * 输出样例：c1、c2、c1+c2、c1-c2、c1*c2 各一行。
 *
 * 已完成：头歌平台评测通过（1 次提交），下方为通过代码。
 */
#include <iostream>
using namespace std;

/********* Begin *********/
class Complex
{
private:
    float real;
    float image;
public:
    Complex(float r,float i){
       real=r;
       image=i; 
    }
        //复数类的声明
    void Print(){
        cout<<real;
        if (image>=0)
            cout<<"+"<<image<<"i"<<endl;
        else
            cout<<image<<"i"<<endl;
    }
    Complex operator+(const Complex &other) const{
        return Complex(this->real+other.real,this->image+other.image);
    }
    Complex operator-(const Complex &other) const{
        return Complex(this->real-other.real,this->image-other.image);
    }
    Complex operator*(const Complex &other) const{
        float r=this->real*other.real-this->image*other.image;
        float im=this->real*other.image+this->image*other.real;
        return Complex(r,im);
    }
};
//复数类的定义



/********* End *********/

int main()
{
	float a,b,c,d;
	cin >> a >> b >> c >> d;
    Complex c1(a,b),c2(c,d);

	cout << "c1 = ";
	c1.Print();
	cout << "c2 = ";
	c2.Print();

	cout << "c1 + c2 = ";
    (c1 + c2).Print();
	cout << "c1 - c2 = ";
    (c1 - c2).Print();
	cout << "c1 * c2 = ";
    (c1 * c2).Print();
}