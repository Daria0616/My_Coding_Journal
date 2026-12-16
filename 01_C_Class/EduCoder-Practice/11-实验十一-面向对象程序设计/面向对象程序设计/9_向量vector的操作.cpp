/*
 * 9 向量 vector 的操作（实验十一 第9关，实训 4312363）
 *
 * 题目要求：
 * 构建整型向量 vec；读取个数 n 与 n 个整数插入 vec；
 * 用 erase 删除重复元素（保留首次出现）；sort 从小到大排序；
 * 遍历输出，元素间空格隔开、末尾换行；最后 clear 清空并输出向量 size。
 *
 * 输入样例：7 1 2 3 1 2 3 4
 * 输出样例：
 *   1 2 3 4
 *   0
 *
 * 已完成：头歌平台评测通过（1 次提交），下方为通过代码。
 */
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    
    
    // 请在这里补充代码，完成本关任务
    /********* Begin *********/
    // 1.构建整型向量vec
   vector<int> vec;
 
    // 2.读取数据：序列个数n，以及n个整数并存入向量vec
    int n;
    if (cin>>n){
      for (int i=0;i<n;i++){
        int x;
        cin>>x;
        vec.push_back(x);
      }
    }
    
    // 3.删除向量vec中的重复元素
    for(int i=0;i<(int)vec.size();i++){
        for(int j=i+1;j<(int)vec.size();){
            if(vec[j]==vec[i])
                vec.erase(vec.begin()+j);
            else
                j++;
        }
    }
    
    // 4.使用Algorithm模板函数sort对vec排序：从小到大
    sort(vec.begin(),vec.end());

    // 5.遍历向量vec并输出，元素中间空格隔开，末尾加换行符'\n'
    for (int i=0;i<(int)vec.size();i++){
        cout<<vec[i]<<(i==(int)vec.size()-1?"":" ");
    }
    cout<<endl;
    // 6.清空向量vec
    vec.clear();
    cout<<vec.size()<<endl;

    /********* End *********/
    
    return 0;
}