/*
 * 228. 汇总区间（Summary Ranges）- 力扣 LeetCode 简单
 * 链接：https://leetcode.cn/problems/summary-ranges/
 *
 * 题目要求：
 * 给定一个无重复元素的有序整数数组 nums。区间 [a,b] 表示从 a 到 b（包含）
 * 的所有整数集合。返回恰好覆盖数组中所有数字的最小有序区间范围列表：
 *   - a != b 时输出 "a->b"
 *   - a == b 时输出 "a"
 *
 * 示例 1：
 * 输入：nums = [0,1,2,4,5,7]
 * 输出：["0->2","4->5","7"]
 * 解释：[0,2] --> "0->2"；[4,5] --> "4->5"；[7,7] --> "7"
 *
 * 示例 2：
 * 输入：nums = [0,2,3,4,6,8,9]
 * 输出：["0","2->4","6","8->9"]
 * 解释：[0,0] --> "0"；[2,4] --> "2->4"；[6,6] --> "6"；[8,9] --> "8->9"
 *
 * 提示：0 <= nums.length <= 20；
 * -2^31 <= nums[i] <= 2^31 - 1；
 * nums 中所有值互不相同，且按升序排列。
 *
 * 说明：Solution 类是提交力扣的代码；文件末尾的 main 是本地调试用，
 * 直接 g++ 编译即可运行。
 */

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> result;
        int n = nums.size();
        int i = 0;
        while (i < n) {
            int start = nums[i];
            int j = i;
            while (j + 1 < n && nums[j + 1] == nums[j] + 1) {
                j++;
            }
            int end = nums[j];
            if (start == end) {
                result.push_back(to_string(start));
            } else {
                result.push_back(to_string(start) + "->" + to_string(end));
            }
            i = j + 1;
        }
        return result;
    }
};

// ========== 本地调试 main ==========
int main()
{
    Solution sol;

    vector<int> a = {0, 1, 2, 4, 5, 7};
    vector<string> r = sol.summaryRanges(a);
    for (auto& s : r) cout << s << " ";
    cout << "\n";

    vector<int> b = {0, 2, 3, 4, 6, 8, 9};
    r = sol.summaryRanges(b);
    for (auto& s : r) cout << s << " ";
    cout << "\n";

    vector<int> c = {};
    r = sol.summaryRanges(c);
    cout << "empty size=" << r.size() << "\n";
    return 0;
}
