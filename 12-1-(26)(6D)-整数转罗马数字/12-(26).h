//
// Created by DongfangShuixie on 2026/12/15.
//

#ifndef LEECODE_12_26_H
#define LEECODE_12_26_H
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution
{
public:
    string intToRoman(int num)
    {
        string ans;
        vector<int> values = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
        vector<string> symbols = {"M", "CM", "D", "CD","C", "XC", "L", "XL","X", "IX", "V", "IV", "I"};

        for (int i = 0; i < values.size(); i++)
        {
            while (num >= values[i])
            {
                ans += symbols[i];
                num -= values[i];
            }
        }

        return ans;
    }
};

#endif //LEECODE_12_26_H
