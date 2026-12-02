//
// Created by DongfangShuixie on 2026/11/22.
// 这一版有缺陷，作为一个string的栈来处理这道题更好
//

#ifndef LEECODE_71_CH_H
#define LEECODE_71_CH_H

#include <iostream>
#include <algorithm>
#include <string>
#include <stack>
using namespace std;

class Solution
{
public:
    string simplifyPath(string path)
    {
        stack<char> chStack;
        string ans;
        int dotNum = 0;
        for (char ch : path)
        {
            switch (ch)
            {
                case '/':
                {
                    if (dotNum == 1)
                    {
                        chStack.pop();
                    }
                    else if (dotNum == 2)
                    {
                        chStack.pop();
                        chStack.pop();
                        chStack.pop();
                        while (!chStack.empty() && chStack.top() != '/')
                        {
                            chStack.pop();
                        }
                    }
                    dotNum = 0;
                    if (!chStack.empty() && chStack.top() == '/')
                        continue;
                    chStack.push('/');
                    break;
                }
                case '.':
                {
                    dotNum++;
                    chStack.push('.');
                    break;
                }
                default:
                    chStack.push(ch);
            }
        }

        if (dotNum == 1)
        {
            chStack.pop();
        }
        else if (dotNum == 2)
        {
            chStack.pop();
            chStack.pop();
            chStack.pop();
            while (!chStack.empty() && chStack.top() != '/')
            {
                chStack.pop();
            }
        }
        while (!chStack.empty())
        {
            ans += chStack.top();
            chStack.pop();
        }
        reverse(ans.begin(), ans.end());
        if (!ans.empty() && ans.back() == '/')
            ans.pop_back();
        if (ans.empty())
            return "/";

        return ans;
    }
};

#endif //LEECODE_71_CH_H
