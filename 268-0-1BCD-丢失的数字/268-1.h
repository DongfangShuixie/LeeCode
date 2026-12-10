//
// Created by DongfangShuixie on 2026/12/8.
//

#ifndef LEECODE_268_1_H
#define LEECODE_268_1_H
#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int missingNumber(vector<int>& nums)
    {
        for (int i = 0; i < nums.size(); ++i)
        {
            bool isFind = false;
            for (int j = 0; j < nums.size(); ++j)
            {
                if (i == nums[j])
                    isFind = true;
            }
            if (!isFind)
                return i;
        }
        return nums.size();
    }
};

#endif //LEECODE_268_1_H
