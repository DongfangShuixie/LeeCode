//
// Created by DongfangShuixie on 2026/11/22.
//


#include <iostream>
#include "71.h"
using namespace std;

int main()
{
    Solution solution;

    struct TestCase
    {
        string path;
        string expected;
    };

    TestCase tests[] = {
        {"/home/", "/home"},
        {"/home//foo/", "/home/foo"},
        {"/home/user/Documents/../Pictures", "/home/user/Pictures"},
        {"/../", "/"},
        {"/.../a/../b/c/../d/./", "/.../b/d"},
        {"/a/./b/../../c/", "/c"},
        {"/a//b////c/d//././/..", "/a/b/c"}
    };

    int n = sizeof(tests) / sizeof(tests[0]);
    bool allPassed = true;

    for (int i = 0; i < n; i++)
    {
        string result = solution.simplifyPath(tests[i].path);

        if (result != tests[i].expected)
        {
            allPassed = false;
            cout << "测试用例 " << i + 1 << " 失败！" << endl;
            cout << "输入: " << tests[i].path << endl;
            cout << "预期结果: " << tests[i].expected << endl;
            cout << "实际结果: " << result << endl;
        }
        else
        {
            cout << "测试用例 " << i + 1 << " 通过！" << endl;
        }
    }

    if (allPassed)
        cout << "\n本题通过！" << endl;

    return 0;
}

