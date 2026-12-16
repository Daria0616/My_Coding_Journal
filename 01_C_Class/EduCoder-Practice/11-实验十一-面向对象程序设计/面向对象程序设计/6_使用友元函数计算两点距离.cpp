/*
 * 6 使用友元函数计算两点之间的距离（实验十一 第6关，实训 4312363）
 *
 * 题目要求：
 * Point 类私有成员坐标 x、y；声明友元函数 dist(Point& a, Point& b)，
 * 在类外利用 sqrt(dx*dx+dy*dy) 计算并返回两点间距离。
 *
 * 输入样例：0 0  3 4
 * 输出样例：The distance is: 5
 *
 * 已完成：头歌平台评测通过（1 次提交），下方为通过代码。
 */
#include <iostream>
#include <cmath>
using namespace std;
class Point //Point类声明
{
/****************Begin****************/
private:
  int x;
  int y;
public:
  Point(int x=0,int y=0){
    this->x=x;
    this->y=y;
  }
  int getX() const{
    return x;
  }
  int getY() const{
    return y;
  }
  friend float dist(Point &a,Point &b);
/****************End****************/
};
float dist( Point& a, Point& b) 
{
/****************Begin****************/
  float dx=a.x-b.x;
  float dy=a.y-b.y;
  return sqrt(dx*dx+dy*dy);


/****************End****************/
}

int main()
{
  int x1,y1,x2,y2;
  cout<<"Please enter the coordinates of the point p1:"<<endl;
  cin>>x1>>y1;
  cout<<"Please enter the coordinates of the point p2:"<<endl;
  cin>>x2>>y2;
  Point p1(x1, y1), p2(x2, y2);
  cout <<"The distance is: "<<dist(p1, p2)<<endl;
  return 0;
}
