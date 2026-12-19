//
// Created by DongfangShuixie on 2026/12/19.
//

#ifndef LEECODE_1961_H
#define LEECODE_1961_H
#include<iostream>
#include <vector>
#include <string>
using namespace std;

class Solution
{
public:
    bool isPrefixString(string s, vector<string>& words)
    {
        string toWords;
        for (int i = 0; toWords.size() < s.size() && i < words.size(); i++)
        {
            toWords += words[i];
            if (toWords.size() > s.size())
                return false;
        }
        return toWords == s;
    }
};

#endif //LEECODE_1961_H
