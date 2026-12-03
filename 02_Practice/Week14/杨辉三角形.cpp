/*杨辉三角形（头歌 2145）
输入：一个整数 n（0 < n < 20），表示要输出的行数。
输出：n 行，第 i 行是 i 个用空格隔开的数字；每行最后一个数字后面没有空格。
样例：
  输入 4
  输出
  1
  1 1
  1 2 1
  1 3 3 1
要点：a[i][0]、a[i][i] 恒为 1；中间元素 a[i][j]=a[i-1][j-1]+a[i-1][j]（上一行左上 + 正上）；
      输出时用 if (j<i) 控制空格，只有不是本行最后一个数才补空格，否则行末会多空格被判定格式错误。
*/
#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[100][100];
    for(int i=0;i<n;i++){
       for (int j=0;j<=i;j++){
           if(j==0||j==i)
             a[i][j]=1;
           else
             a[i][j]=a[i-1][j-1]+a[i-1][j];
           cout<<a[i][j];
           if (j<i)
              cout<<" ";
       }cout<<endl;
    }
    return 0;
}
