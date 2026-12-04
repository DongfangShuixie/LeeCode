//
// Created by DongfangShuixie on 2026/12/4.
//

#ifndef LEECODE_111_5A_H
#define LEECODE_111_5A_H

#include <iostream>
#include <queue>
#include <algorithm>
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
    int minDepth(TreeNode* root)
    {
        int depth = 0;
        queue<TreeNode*> myQueue;
        if (root != nullptr)
        {
            myQueue.push(root);
            depth++;
        }
        while (!myQueue.empty())
        {
            int size = myQueue.size();
            for (int i = 0; i < size; i++)
            {
                if (myQueue.front()->left == nullptr && myQueue.front()->right == nullptr)
                    return depth;
                if (myQueue.front()->left != nullptr)
                    myQueue.push(myQueue.front()->left);
                if (myQueue.front()->right != nullptr)
                    myQueue.push(myQueue.front()->right);
                myQueue.pop();
            }
            depth++;
        }

        return depth;
    }
};

#endif //LEECODE_111_5A_H
