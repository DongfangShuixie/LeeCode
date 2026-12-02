//
// Created by DongfangShuixie on 2026/11/22.
//

#ifndef LEECODE_2124_H
#define LEECODE_2124_H

#include <string>
using namespace std;
class Solution
{
public:
    bool checkString(string s)
    {
        char cur = 'a';
        for (char ch : s)
        {
            if (ch == 'b')
            {
                cur = 'b';
            }
            if (cur == 'b' && ch == 'a')
                return false;
        }
        return true;
    }
};

#endif //LEECODE_2124_H
