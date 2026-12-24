//
// Created by DongfangShuixie on 2026/12/22.
//

#ifndef LEECODE_912_I_H
#define LEECODE_912_I_H
#include <iostream>
#include <vector>
using namespace std;

/*      通过下标找到父子节点
 *      父节点：(i - 1) / 2
 *      左孩子：2 * i + 1
 *      右孩子：2 * i + 2
 *      第一个非叶子节点：n / 2 - 1
 */
class Solution
{
public:
    vector<int> sortArray(vector<int>& nums)
    {
        for (int i = nums.size() / 2 - 1; i >= 0; i--)   // 建立大顶堆
            heapify(nums, i, nums.size());
        for (int i = nums.size() - 1; i > 0; i--)   // 最后一个元素不用排序
        {
            swap(nums[0], nums[i]);
            heapify(nums, 0, i);
        }
        return nums;
    }

    // 参1：原数组引用；参2：开始调整的索引；参3：有效长度
    void heapify(vector<int>& nums, int root, int length)
    {
        int largest = root;
        int left = 2 * root + 1;
        int right = 2 * root + 2;
        if (left < length && nums[left] > nums[largest])
            largest = left;
        if (right < length && nums[right] > nums[largest])
            largest = right;
        if (largest != root)
        {
            swap(nums[root], nums[largest]);
            heapify(nums, largest, length);
            /*      这里有一些注意事项
             *      1. 这里递归仍然要传入该次的数组长度，而不应该随着递归而缩减
             *      2. 这里做能保证建堆出来是大顶堆，是因为每次换下去的元素都会被检查，而重新上来的元素不可能比最上面的根节点大
             */
        }
    }
};

#endif //LEECODE_912_I_H
