//
// Created by DongfangShuixie on 2026/12/13.
//

#ifndef LEECODE_1382_H
#define LEECODE_1382_H
#include <vector>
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
    vector<int> in;
public:
    void inOrder(TreeNode* root)
    {
        if (root == nullptr)
            return;

        inOrder(root->left);
        in.push_back(root->val);
        inOrder(root->right);
    }

    TreeNode* buildTree(int left, int right)
    {
        if (left > right)
            return nullptr;

        int mid = (left + right) / 2;
        TreeNode* root = new TreeNode();
        root->val = in[mid];
        root->left = buildTree(left, mid - 1);
        root->right = buildTree(mid + 1, right);

        return root;
    }

    TreeNode* balanceBST(TreeNode* root)
    {
        if (root == nullptr)
            return root;

        inOrder(root);

        return buildTree(0, in.size() - 1);
    }
};

#endif //LEECODE_1382_H
