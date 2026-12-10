//
// Created by DongfangShuixie on 2026/12/8.
//

#ifndef LEECODE_268_D_H
#define LEECODE_268_D_H

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution
{
public:
    int missingNumber(vector<int>& nums)
    {
        unordered_map<int, bool> map;
        for(int i = 0; i < nums.size(); i++)
        {
            if (map[nums[i]] == false)
                map[nums[i]] = true;
        }
        for(int i = 0; i < nums.size(); i++)
        {
            if (map[i] == false)
                return i;
        }

        return nums.size();
    }
};

#endif //LEECODE_268_D_H
