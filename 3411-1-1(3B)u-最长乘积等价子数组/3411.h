//
// Created by DongfangShuixie on 2026/11/24.
//

#ifndef LEECODE_3411_H
#define LEECODE_3411_H

#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

class Solution
{
public:
    int maxLength(vector<int>& nums)
    {
        int maxLength = 1;
        for (int i = 0; i < nums.size(); i++)
        {
            long long prod = nums[i];
            int gcdVal = nums[i]; // 最大公因数
            int lcmVal = nums[i]; // 最小公倍数
            for (int j = i + 1; j < nums.size(); j++)
            {
                prod *= nums[j];
                gcdVal = gcd(gcdVal, nums[j]);
                lcmVal = lcm(lcmVal, nums[j]);
                if (prod == gcdVal * lcmVal)
                    maxLength = max(maxLength, j - i + 1);
                if (prod > gcdVal * lcmVal)
                    break;
            }
        }

        return maxLength;
    }
};

#endif //LEECODE_3411_H
