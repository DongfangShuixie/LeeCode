
//
// Created by DongfangShuixie on 2026/11/25.
//

#include <iostream>
#include "100.h"
using namespace std;

int main()
{
    struct TestCase
    {
        TreeNode* p;
        TreeNode* q;
        bool expected;
    };

    // 测试用例1：两棵树完全相同
    TreeNode* p1 = new TreeNode(1);
    p1->left = new TreeNode(2);
    p1->right = new TreeNode(3);

    TreeNode* q1 = new TreeNode(1);
    q1->left = new TreeNode(2);
    q1->right = new TreeNode(3);

    // 测试用例2：节点值不同
    TreeNode* p2 = new TreeNode(1);
    p2->left = new TreeNode(2);

    TreeNode* q2 = new TreeNode(1);
    q2->right = new TreeNode(2);

    // 测试用例3：结构相同，但节点值不同
    TreeNode* p3 = new TreeNode(1);
    p3->left = new TreeNode(2);

    TreeNode* q3 = new TreeNode(1);
    q3->left = new TreeNode(3);

    // 测试用例4：两棵空树
    TreeNode* p4 = nullptr;
    TreeNode* q4 = nullptr;

    // 测试用例5：一棵空树，一棵非空树
    TreeNode* p5 = nullptr;
    TreeNode* q5 = new TreeNode(1);

    // 测试用例6：多层树完全相同
    TreeNode* p6 = new TreeNode(1);
    p6->left = new TreeNode(2);
    p6->right = new TreeNode(3);
    p6->left->left = new TreeNode(4);
    p6->left->right = new TreeNode(5);

    TreeNode* q6 = new TreeNode(1);
    q6->left = new TreeNode(2);
    q6->right = new TreeNode(3);
    q6->left->left = new TreeNode(4);
    q6->left->right = new TreeNode(5);

    TestCase tests[] = {
        {p1, q1, true},
        {p2, q2, false},
        {p3, q3, false},
        {p4, q4, true},
        {p5, q5, false},
        {p6, q6, true}
    };

    int n = sizeof(tests) / sizeof(tests[0]);
    bool allPassed = true;

    for (int i = 0; i < n; i++)
    {
        Solution solution;

        bool result = solution.isSameTree(tests[i].p, tests[i].q);

        if (result != tests[i].expected)
        {
            allPassed = false;
            cout << "测试用例 " << i + 1 << " 失败！" << endl;
            cout << "预期结果: " << boolalpha << tests[i].expected << endl;
            cout << "实际结果: " << boolalpha << result << endl;
        }
        else
        {
            cout << "测试用例 " << i + 1 << " 通过！" << endl;
        }
    }

    if (allPassed)
        cout << "\n本题通过！" << endl;

    // 释放测试用例1
    delete p1->left;
    delete p1->right;
    delete p1;
    delete q1->left;
    delete q1->right;
    delete q1;

    // 释放测试用例2
    delete p2->left;
    delete p2;
    delete q2->right;
    delete q2;

    // 释放测试用例3
    delete p3->left;
    delete p3;
    delete q3->left;
    delete q3;

    // 释放测试用例5
    delete q5;

    // 释放测试用例6
    delete p6->left->left;
    delete p6->left->right;
    delete p6->left;
    delete p6->right;
    delete p6;

    delete q6->left->left;
    delete q6->left->right;
    delete q6->left;
    delete q6->right;
    delete q6;

    return 0;
}
