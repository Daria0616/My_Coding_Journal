/*
 * 7-3 歌手得分排名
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
 * 做法说明：
 * 下面是结构体做法：把一名歌手的编号 id 和总分 score 打包成一个 Singer 结构体，
 * 排序时直接整体交换结构体变量；原数组做法（两个平行数组 sum / id）见文末注释块。
 */

#include <stdio.h>

/* 结构体：一名歌手的编号与总得分 */
typedef struct {
    int id;
    int score;
} Singer;

int main()
{
    int n, m;
    scanf("%d%d", &n, &m);

    Singer s[11];
    for (int i = 1; i <= n; i++) {
        s[i].id = i;
        s[i].score = 0;
    }

    /* 读入 m 轮得分，累加到对应歌手的总分 */
    for (int r = 0; r < m; r++) {
        for (int i = 1; i <= n; i++) {
            int x;
            scanf("%d", &x);
            s[i].score += x;
        }
    }

    /* 选择排序：总分降序；总分相同时编号小的排在前面 */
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

    /* 输出：总分相同则沿用前一名次（并列） */
    int preRank = 0;
    for (int i = 1; i <= n; i++) {
        int rk;
        if (i > 1 && s[i].score == s[i - 1].score) {
            rk = preRank;
        } else {
            rk = i;
        }
        printf("%d %d %d\n", rk, s[i].score, s[i].id);
        preRank = rk;
    }
    return 0;
}

/*
 * ========== 原数组做法（两个平行数组，保留备查） ==========
 *
 * #include <stdio.h>
 * int main(){
 *     int m,n;
 *     scanf("%d%d",&n,&m);
 *     int sum[11]={0};
 *     int id[11];
 *     for (int i=1;i<=n;i++)
 *         id[i]=i;
 *      for (int r=0;r<m;r++)
 *          for (int i=1;i<=n;i++){
 *              int s;
 *              scanf("%d",&s);
 *              sum[i]+=s;
 *          }
 *     for (int i=1;i<=n;i++){
 *         int pos=i;
 *         for (int j=i+1;j<=n;j++){
 *             int a=id[pos],b=id[j];
 *             if (sum[b]>sum[a]||(sum[b]==sum[a]&&b<a))
 *                 pos=j;
 *         }
 *         int t=id[i];
 *         id[i]=id[pos];
 *         id[pos]=t;
 *     }
 *      for (int i=1;i<=n;i++){
 *          int rk=i;
 *          if (i>1&&sum[id[i]]==sum[id[i-1]])
 *              rk=rk-1;
 *          printf("%d %d %d\n",rk,sum[id[i]],id[i]);
 *      }
 *     return 0;
 * }
 */