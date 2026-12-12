/*
 * 7-5 连锁餐厅布局规划
 *
 * 题目要求：
 * Kitchen 类：私有数据成员 x、y（坐标）；公有成员函数 showPosition()；
 *             含构造函数和析构函数。
 * DeliveryArea 公有继承 Kitchen，新增私有成员 radius（配送半径）；
 *              公有成员函数 getArea() 计算配送面积（PI*r*r），
 *              isLargerThan(DeliveryArea other) 比较配送面积大小；含构造/析构函数。
 *
 * 输入格式：分店数 n，随后 n 行 x y radius。
 * 输出格式：总覆盖面积、面积最大分店的坐标与面积，保留 2 位小数。
 *
 * 题目给出的主函数骨架（仅供对照，实际实现在注释下方）：
 *   #include <iostream>
 *   #include <iomanip>
 *   using namespace std;
 *   const double PI = 3.14;
 *   此处编写 Kitchen 类和 DeliveryArea 类
 *   int main() {
 *       int n;
 *       请输入分店数量
 *       cin >> n;
 *       DeliveryArea* restaurants = new DeliveryArea[n];
 *       输入每家分店的数据
 *       for (int i = 0; i < n; i++) {
 *           float x, y, radius;
 *           请输入第 i 家分店的坐标和配送半径
 *           cin >> x >> y >> radius;
 *           restaurants[i] = DeliveryArea(x, y, radius);
 *       }
 *       计算总覆盖面积、找出最大覆盖面积的分店、输出结果
 *       delete[] restaurants;
 *       return 0;
 *   }
 *
 * 输入样例：
 * 2
 * 1.0 2.0 3.0
 * 4.0 5.0 2.5
 *
 * 输出样例：
 * 所有分店的总覆盖面积: 47.89 平方公里
 * 覆盖面积最大的分店坐标: 1.00 2.00
 * 覆盖面积: 28.26 平方公里
 */

#include <iostream>
#include <iomanip>
using namespace std;
const double PI=3.14;
class Kitchen{
protected:
    float x,y;
public:
    Kitchen(){
        x=0.0;
        y=0.0;
    }
    Kitchen(float x_val,float y_val):x(x_val),y(y_val){}
    ~Kitchen(){}
    void showPosition() const{
        cout<<fixed<<setprecision(2)<<x<<" "<<y;
    }
};
class DeliveryArea:public Kitchen{
private:
    float radius;
public:
    DeliveryArea(float x_val,float y_val,float r):Kitchen(x_val,y_val),radius(r){}
    DeliveryArea(){
        radius=0.0;
    }
    ~DeliveryArea(){}
    float getArea() const{
        return (float)(PI*radius*radius);
    }
    bool isLargerThan(DeliveryArea other) const{
        return this->getArea()>other.getArea();
    }
};
int main(){
    int n;
    cin>>n;
    DeliveryArea* restaurants=new DeliveryArea[n];
    for (int i=0;i<n;i++){
        float x,y,radius;
        cin>>x>>y>>radius;
        restaurants[i]=DeliveryArea(x,y,radius);
    }
    float totalArea = 0;
    for (int j = 0; j < n; j++) {
        totalArea += restaurants[j].getArea();
    }
    int maxIndex = 0;
    for (int k = 1; k < n; k++) {
        if (restaurants[k].isLargerThan(restaurants[maxIndex])) {
            maxIndex = k;
        }
    }
    cout << fixed << setprecision(2);
    cout << "所有分店的总覆盖面积: " << totalArea << " 平方公里" << endl;
    cout << "覆盖面积最大的分店坐标: ";
    restaurants[maxIndex].showPosition();
    cout << "\n覆盖面积: " << restaurants[maxIndex].getArea() << " 平方公里" << endl;
    delete[] restaurants;
    return 0;
}