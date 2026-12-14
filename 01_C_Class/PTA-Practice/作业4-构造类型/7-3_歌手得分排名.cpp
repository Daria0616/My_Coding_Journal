/*
 * 7-3 歌手得分排名（C++ 版）
 *
 * 题目要求：
 * 共有 n 个歌手进行了 m 轮比赛，每轮每个歌手获得一个得分。
 * 统计每个歌手的总得分，按总得分从大到小排序并输出。
 *
 * 输入格式：
 * 先输入两个正整数 n, m（1 < n, m ≤ 10），然后是 m 行输入，
 * 每行按次序（编号依次为 1 至 n）输入 n 个歌手在该轮的得分（不超过 100）。
 *
 * 输出格式：
 * 按总得分降序依次输出 n 行，每行是一个歌手的信息：rank score id。
 * 其中 id 是排序前该歌手的编号（从 1 开始），score 是编号为 id 的歌手的总得分，
 * rank 是排序后该歌手的名次（从 1 开始），每两个数据之间留一个空格。
 * 若两个歌手总得分相同则名次也相同（输出时按 id 小者优先）；
 * 否则后者的名次为其排序后的序号（从 1 开始）。
 *
 * 输入样例：
 * 3 2
 * 91 92 95
 * 98 95 94
 *
 * 输出样例：
 * 1 189 1
 * 1 189 3
 * 3 187 2
 *
 * 与 C 版的区别：输入输出用 cin / cout，结构体定义写成 C++ 的 struct；
 * 排序、累加、并列名次的思路与 C 版完全一致。
 */

#include <iostream>
using namespace std;

struct Singer {
    int id;
    int score;
};

int main()
{
    int n, m;
    cin >> n >> m;

    Singer s[11];
    for (int i = 1; i <= n; i++) {
        s[i].id = i;
        s[i].score = 0;
    }

    // 读入 m 轮得分，累加到对应歌手的总分
    for (int r = 0; r < m; r++) {
        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            s[i].score += x;
        }
    }

    // 选择排序：总分降序；总分相同时编号小的排在前面
    for (int i = 1; i <= n; i++) {
        int pos = i;
        for (int j = i + 1; j <= n; j++) {
            if (s[j].score > s[pos].score ||
                (s[j].score == s[pos].score && s[j].id < s[pos].id)) {
                pos = j;
            }
        }
        Singer t = s[i];
        s[i] = s[pos];
        s[pos] = t;
    }

    // 输出：总分相同则沿用前一名次（并列）
    int preRank = 0;
    for (int i = 1; i <= n; i++) {
        int rk;
        if (i > 1 && s[i].score == s[i - 1].score) {
            rk = preRank;
        } else {
            rk = i;
        }
        cout << rk << " " << s[i].score << " " << s[i].id << "\n";
        preRank = rk;
    }
    return 0;
}

/*
 * ========== STL 版本（vector + sort，备选写法，保留备查） ==========
 * 不再手写选择排序，把比较规则写进 cmp 函数，交给 sort 处理。
 *
 * #include <iostream>
 * #include <vector>
 * #include <algorithm>
 * using namespace std;
 *
 * struct Singer { int id, score; };
 *
 * bool cmp(const Singer& a, const Singer& b) {
 *     if (a.score != b.score) return a.score > b.score; // 总分降序
 *     return a.id < b.id;                               // 同分编号升序
 * }
 *
 * int main() {
 *     int n, m;
 *     cin >> n >> m;
 *     vector<Singer> s(n);
 *     for (int i = 0; i < n; i++) { s[i].id = i + 1; s[i].score = 0; }
 *     for (int r = 0; r < m; r++)
 *         for (int i = 0; i < n; i++) {
 *             int x; cin >> x;
 *             s[i].score += x;
 *         }
 *     sort(s.begin(), s.end(), cmp);
 *     int preRank = 0;
 *     for (int i = 0; i < n; i++) {
 *         int rk;
 *         if (i > 0 && s[i].score == s[i-1].score) rk = preRank;
 *         else rk = i + 1;
 *         cout << rk << " " << s[i].score << " " << s[i].id << "\n";
 *         preRank = rk;
 *     }
 *     return 0;
 * }
 */

/*
 * ========== 平行数组版本（不用 struct，备选写法，保留备查） ==========
 * 不定义结构体，用 score[] 和 id[] 两个平行数组：
 * score[i] 存编号 i 的总分，id[] 存排序后的编号顺序，
 * 排序时只交换 id[] 里的编号，分数靠 score[id[i]] 去取。
 *
 * #include <iostream>
 * using namespace std;
 *
 * int main() {
 *     int n, m;
 *     cin >> n >> m;
 *     int score[11] = {0};
 *     int id[11];
 *     for (int i = 1; i <= n; i++) id[i] = i;
 *     for (int r = 0; r < m; r++)
 *         for (int i = 1; i <= n; i++) {
 *             int x; cin >> x;
 *             score[i] += x;
 *         }
 *     for (int i = 1; i <= n; i++) {
 *         int pos = i;
 *         for (int j = i + 1; j <= n; j++) {
 *             int a = id[pos], b = id[j];
 *             if (score[b] > score[a] || (score[b] == score[a] && b < a))
 *                 pos = j;
 *         }
 *         int t = id[i]; id[i] = id[pos]; id[pos] = t;
 *     }
 *     int preRank = 0;
 *     for (int i = 1; i <= n; i++) {
 *         int rk;
 *         if (i > 1 && score[id[i]] == score[id[i-1]]) rk = preRank;
 *         else rk = i;
 *         cout << rk << " " << score[id[i]] << " " << id[i] << "\n";
 *         preRank = rk;
 *     }
 *     return 0;
 * }
 */