//
// Created by DongfangShuixie on 2026/12/8.
//

#ifndef LEECODE_268_B_H
#define LEECODE_268_B_H

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int missingNumber(vector<int>& nums)
    {
        sort(nums.begin(), nums.end());
        int left = 0;
        int right = nums.size() - 1;
        int mid;
        while (left <= right)
        {
            mid = (left + right) / 2;
            if (nums[mid] == mid)
                left = mid + 1;
            else
                right = mid - 1;
        }

        return left;
    }
};

#endif //LEECODE_268_B_H
