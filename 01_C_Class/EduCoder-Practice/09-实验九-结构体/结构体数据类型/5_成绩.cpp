/*
 * 5 成绩（实验九 结构体数据类型 第5关，实训 4212818）
 *
 * 题目要求：
 * 编写一个能计算学生平均成绩并对成绩排序的程序。
 *   (1) 读入 5 位同学的成绩，求和后除以人数得到平均成绩；
 *   (2) 对结构体数组按 score 升序排序。注意不是单独交换 score，
 *       而是整体交换结构体元素（需一个 struct 类型的中间变量 m）；
 *   (3) 按排序后的顺序输出每位学生：姓名,年龄,成绩。
 *
 * 样例输入：89 84 90 67 83
 * 样例输出：
 *   input score of 5 students:
 *   average score:82.6
 *   Zhang San,26,67
 *   Li Si,25,83
 *   Feng Kun,25,84
 *   Lin Dan,28,89
 *   Yang Qin,27,90
 *
 * 练习卷：两处 Begin-End 均留空，请自行补全。
 */
#include <iostream>
using namespace std;
struct student
{
	 char name[10];
     int age;
     int score;
}stu[5]={{ "Lin Dan",28},{"Feng Kun",25},{"Yang Qin",27},{"Zhang San",26},{"Li Si",25}};

int main()
{
    int i;
	float ave=0.0; //平均成绩
	cout<<"input score of 5 students:"<<endl;
    // 请在Begin-End之间添加你的代码，
    //输入5位同学的成绩，计算并输出平均成绩 //
     /********** Begin *********/
    for (int i=0;i<5;i++){
        cin>>stu[i].score;
        ave+=stu[i].score;
    }
     /********** End **********/
    ave=ave/5.0;
    cout<<"average score:"<<ave<<endl;
    // 请在Begin-End之间添加你的代码，
    //对stu数组，按成绩由低到高排序 //
     /********** Begin *********/
    student m;
    for (int i=0;i<4;i++)
       for (int j=i+1;j<5;j++){
         if(stu[i].score>stu[j].score){
             m=stu[i];
             stu[i]=stu[j];
             stu[j]=m;
          }
        }


     
     /********** End **********/
    for(i=0;i<5;i++)
	{
		cout<<stu[i].name<<","<<stu[i].age<<","<<stu[i].score<<endl;
	}
	return 0;

}
