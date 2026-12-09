#include <iostream>
using namespace std;
union mydata
{
    char c_data;
    short s_data;
    float score;
};
int main(){
    mydata x;
    x.c_data='m';
    cout<<"c_data="<< x.c_data<<endl;
    x.s_data=10;
    cout<<"s_data="<< x.s_data<<endl;
    x.score=100.00;
    cout<<"score="<< x.score<<endl;
    cout<<sizeof(union mydata)<<endl;
    cout<<"c_data="<< x.c_data<<endl;
    cout<<"s_data="<< x.s_data<<endl;
    cout<<"score="<< x.score<<endl;
    return 0;
}