#include <iostream>
#include "2124.h"
using namespace std;

int main()
{
    Solution solution;

    struct TestCase
    {
        string s;
        bool expected;
    };

    TestCase tests[] = {
        {"aaabbb", true},
        {"abab", false},
        {"bbb", true},
        {"aaa", true},
        {"ba", false},
        {"a", true},
        {"b", true},
        {"aabbb", true},
        {"bbbaaa", false},
        {"", true}
    };

    int n = sizeof(tests) / sizeof(tests[0]);
    bool allPassed = true;

    for (int i = 0; i < n; i++)
    {
        bool result = solution.checkString(tests[i].s);

        if (result != tests[i].expected)
        {
            allPassed = false;
            cout << "测试用例 " << i + 1 << " 失败！" << endl;
            cout << "输入: " << tests[i].s << endl;
            cout << "预期结果: " << boolalpha << tests[i].expected << endl;
            cout << "实际结果: " << result << endl;
        }
        else
        {
            cout << "测试用例 " << i + 1 << " 通过！" << endl;
        }
    }

    if (allPassed)
        cout << "本题通过！" << endl;

    return 0;
}