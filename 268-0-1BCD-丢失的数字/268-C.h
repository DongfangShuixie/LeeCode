//
// Created by DongfangShuixie on 2026/12/8.
//

#ifndef LEECODE_268_C_H
#define LEECODE_268_C_H

#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int missingNumber(vector<int>& nums)
    {
        int sum = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            sum += nums[i];
        }

        return nums.size() * (nums.size() + 1) / 2 - sum;
    }
};

#endif //LEECODE_268_C_H
