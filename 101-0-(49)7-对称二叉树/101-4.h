//
// Created by DongfangShuixie on 2026/12/1.
//

#ifndef LEECODE_101_4_H
#define LEECODE_101_4_H

#include <stack>
#include <utility>
using namespace std;

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
    bool isSymmetric(TreeNode* root)
    {
        if (root == nullptr) return true;
        stack<pair<TreeNode*, TreeNode*>> mySt;
        mySt.push({root->left, root->right});
        while (!mySt.empty())
        {
            auto [a, b] = mySt.top();
            mySt.pop();
            if (a == nullptr && b == nullptr)
                continue;
            if (a == nullptr || b == nullptr)
                return false;
            if (a->val != b->val)
                return false;

            mySt.push({a->left, b->right});
            mySt.push({a->right, b->left});
        }

        return true;
    }
};

#endif //LEECODE_101_4_H
