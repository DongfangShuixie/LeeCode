//
// Created by DongfangShuixie on 2026/11/24.
//


#include <iostream>
#include <vector>
#include "3411.h"

using namespace std;

struct TestCase {
    vector<int> nums;
    int expected;
    string description;
};

int main() {
    Solution solution;

    vector<TestCase> tests = {
        {{1}, 1, "单个元素"},
        {{2, 3}, 2, "两个互质数"},
        {{2, 4}, 2, "两个非互质数"},
        {{2, 3, 6}, 2, "三个元素"},
        {{2, 4, 8}, 2, "倍数关系"},
        {{1, 2, 3, 4}, 3, "连续数组"},
        {{1, 1, 1, 1}, 4, "全部为1"},
        {{2, 3, 5, 7}, 4, "多个互质数"},
        {{2, 3, 4, 5, 6}, 2, "混合数组"},
        {{6, 10, 15}, 2, "三个两两互质的数"}
    };

    int passed = 0;

    for (int i = 0; i < tests.size(); i++) {
        vector<int> nums = tests[i].nums;

        int actual = solution.maxLength(nums);
        int expected = tests[i].expected;

        cout << "测试 " << i + 1 << ": "
             << tests[i].description << '\n';

        cout << "预期结果: " << expected << '\n';
        cout << "实际结果: " << actual << '\n';

        if (actual == expected) {
            cout << "[PASS] 测试通过\n";
            passed++;
        } else {
            cout << "[FAIL] 测试失败\n";
        }

        cout << "----------------------\n";
    }

    cout << "最终结果: " << passed
         << "/" << tests.size() << " 通过\n";

    return 0;
}

