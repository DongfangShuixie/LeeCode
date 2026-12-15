//
// Created by DongfangShuixie on 2026/12/14.
//

#ifndef LEECODE_12_H
#define LEECODE_12_H
#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class Solution
{
public:
    string intToRoman(int num) // 1 <= num <= 3999
    {
        unordered_map<int, string> mp = {
            {1000, "M"}, {900, "CM"},
            {500, "D"},  {400, "CD"},
            {100, "C"},  {90, "XC"},
            {50, "L"},   {40, "XL"},
            {10, "X"},   {9, "IX"},
            {5, "V"},    {4, "IV"},
            {1, "I"}
        };

        int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
        string ans;
        for (int value: values)
        {
            while (num >= value)
            {
                ans += mp[value];
                num -= value;
            }
        }

        return ans;
    }
};

#endif //LEECODE_12_H
