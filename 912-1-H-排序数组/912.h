//
// Created by DongfangShuixie on 2026/12/20.
//

#ifndef LEECODE_912_H
#define LEECODE_912_H
#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    vector<int> sortArray(vector<int>& nums)
    {
        return mergeSort(nums);
    }

    vector<int> mergeSort(const vector<int>& nums)
    {
        if (nums.size() <= 1)
            return nums;

        int mid = nums.size() / 2;
        vector<int> left(nums.begin(), nums.begin() + mid);
        vector<int> right(nums.begin() + mid, nums.end());  // end指向最后一个元素的下一个位置
        left = mergeSort(left);
        right = mergeSort(right);

        return merge(left, right);
    }

    vector<int> merge(const vector<int>& left, const vector<int>& right)
    {
        int i = 0, j = 0, k = 0;
        vector<int> ans;
        while (i < left.size() && j < right.size())
        {
            if (left[i] < right[j])
                ans.push_back(left[i++]);
            else
                ans.push_back(right[j++]);
        }
        while (i < left.size())     // 单语句情况下，while可以省略大括号
            ans.push_back(left[i++]);
        while (j < right.size())
            ans.push_back(right[j++]);

        return ans;
    }
};

#endif //LEECODE_912_H
