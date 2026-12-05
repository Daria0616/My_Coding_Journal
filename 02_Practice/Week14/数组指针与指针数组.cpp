/*数组指针与指针数组
int (*p)[3]  p 先是指针，指向一整排 int  → 数组指针
int *a[3]    a 先是数组，里面装的都是 int* → 指针数组
看谁挨着名字就行：括号护住了 *p，[] 贴着 a
*/
#include <stdio.h>

int main()
{
    /* 一排 3 个柜子 */
    int boxes[3] = {10, 20, 30};

    /* ========== 1. 数组指针：一张纸条 ========== */
    int (*ptr_to_array)[3] = &boxes;

    printf("--- 数组指针（一张纸条）---\n");
    printf("第0个柜子装的数字是: %d\n", (*ptr_to_array)[0]);
    printf("第2个柜子装的数字是: %d\n", (*ptr_to_array)[2]);

    /* ========== 2. 指针数组：一排装着纸条的柜子 ========== */
    int *array_of_ptrs[3];

    array_of_ptrs[0] = &boxes[0];
    array_of_ptrs[1] = &boxes[1];
    array_of_ptrs[2] = &boxes[2];

    printf("\n--- 指针数组（一排装满纸条的柜子）---\n");
    printf("通过0号柜子的纸条找到的数字: %d\n", *array_of_ptrs[0]);
    printf("通过1号柜子的纸条找到的数字: %d\n", *array_of_ptrs[1]);
    printf("通过2号柜子的纸条找到的数字: %d\n", *array_of_ptrs[2]);

    /* ========== 3. 用 sizeof 看本体 ========== */
    printf("\n--- sizeof 对比 ---\n");
    printf("sizeof(ptr_to_array) = %d  一个指针的大小\n", (int)sizeof(ptr_to_array));
    printf("sizeof(array_of_ptrs) = %d  3 个指针的大小\n", (int)sizeof(array_of_ptrs));

    return 0;
}