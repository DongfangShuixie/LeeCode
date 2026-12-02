//
// Created by DongfangShuixie on 2026/11/23.
//

#ifndef LEECODE_71_H
#define LEECODE_71_H
#include <iostream>
#include <string>
#include <stack>
using namespace std;

class Solution
{
public:
    string simplifyPath(string path)
    {
        stack<string> strStack;
        stack<string> reverseStack;
        int skipTimes = 0;
        string curStr;
        string ans;
        for (char ch : path)
        {
            if (ch == '/')
            {
                if (curStr.empty())
                    continue;
                strStack.push(curStr);
                curStr = "";
                continue;
            }
            curStr += ch;
        }
        if (!curStr.empty()) // 最后不会遇到/, 处理最后一个目录
            strStack.push(curStr);
        while (!strStack.empty())
        {
            if (strStack.top() == "..") // 这个题只能返回实际存在的目录
            {
                skipTimes++;
                strStack.pop();
                continue;
            }
            if (strStack.top() == ".")
            {
                strStack.pop();
                continue;
            }
            if (skipTimes != 0 && strStack.top() != ".." && strStack.top() != ".")
            {
                strStack.pop();
                skipTimes--;
                continue;
            }
            reverseStack.push(strStack.top());
            strStack.pop();
        }

        if (reverseStack.empty())
            ans += '/';
        while (!reverseStack.empty())
        {
            ans += '/';
            ans += reverseStack.top();
            reverseStack.pop();
        }

        return ans;
    }
};

#endif //LEECODE_71_H
