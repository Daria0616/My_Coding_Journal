/*
 * 118. 杨辉三角（Pascal's Triangle）- 力扣 LeetCode 简单
 * 链接：https://leetcode.cn/problems/pascals-triangle/
 *
 * 题目要求：
 * 给定一个非负整数 numRows，生成「杨辉三角」的前 numRows 行。
 * 在「杨辉三角」中，每个数是它左上方和右上方的数的和。
 *
 * 示例 1：
 * 输入：numRows = 5
 * 输出：[[1],[1,1],[1,2,1],[1,3,3,1],[1,4,6,4,1]]
 *
 * 示例 2：
 * 输入：numRows = 1
 * 输出：[[1]]
 *
 * 提示：1 <= numRows <= 30
 *
 * 说明：Solution 类是提交力扣的代码；文件末尾的 main 是本地调试用，
 * 直接 g++ 编译即可运行。
 */

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>c(numRows);
        for(int i=0;i<numRows;i++){
            c[i].resize(i+1,1);
            for(int j=1;j<i;j++)
              c[i][j]=c[i-1][j]+c[i-1][j-1];
        }
        return c;
    }
};

// ========== 本地调试 main ==========
int main()
{
    Solution sol;

    vector<vector<int>> a = sol.generate(5);
    for (auto& row : a) {
        for (int v : row) cout << v << " ";
        cout << "\n";
    }
    cout << "---\n";

    vector<vector<int>> b = sol.generate(1);
    for (auto& row : b) {
        for (int v : row) cout << v << " ";
        cout << "\n";
    }
    return 0;
}