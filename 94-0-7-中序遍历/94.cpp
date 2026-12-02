
//
// Created by DongfangShuixie on 2026/11/25.
//

#include <iostream>
#include <vector>
#include "94-7.h"
using namespace std;

int main()
{
    struct TestCase
    {
        TreeNode* root;
        vector<int> expected;
    };

    // 测试用例1：[1,null,2,3]
    TreeNode* root1 = new TreeNode(1);
    root1->right = new TreeNode(2);
    root1->right->left = new TreeNode(3);

    // 测试用例2：[1,2,3]
    TreeNode* root2 = new TreeNode(1);
    root2->left = new TreeNode(2);
    root2->right = new TreeNode(3);

    // 测试用例3：[1,2,null,3]
    TreeNode* root3 = new TreeNode(1);
    root3->left = new TreeNode(2);
    root3->left->right = new TreeNode(3);

    // 测试用例4：空树
    TreeNode* root4 = nullptr;

    // 测试用例5：只有一个节点
    TreeNode* root5 = new TreeNode(1);

    TestCase tests[] = {
        {root1, {1, 3, 2}},
        {root2, {2, 1, 3}},
        {root3, {2, 3, 1}},
        {root4, {}},
        {root5, {1}}
    };

    int n = sizeof(tests) / sizeof(tests[0]);
    bool allPassed = true;

    for (int i = 0; i < n; i++)
    {
        Solution solution;  // 每次循环创建新的对象

        vector<int> result = solution.inorderTraversal(tests[i].root);

        if (result != tests[i].expected)
        {
            allPassed = false;
            cout << "测试用例 " << i + 1 << " 失败！" << endl;

            cout << "预期结果: ";
            for (int x : tests[i].expected)
                cout << x << " ";

            cout << "\n实际结果: ";
            for (int x : result)
                cout << x << " ";

            cout << endl;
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
