//
// Created by DongfangShuixie on 2026/12/16.
//

#ifndef LEECODE_3738_H
#define LEECODE_3738_H
#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int longestSubarray(vector<int>& nums)
    {
        int j = 0;
        int skip = 0;
        int maxSub = 0;
        bool isSkip = false;

        if (nums.size() > 1 && nums[0] > nums[1])
        {
            isSkip = true;
            skip = 1;
        }

        for (int i = 0; i < nums.size(); i++)
        {
            if (isSkip && i == 0)
                continue;

            if (isSkip && i == 1 && nums[0] > nums[1])
                continue;

            if (isSkip && nums[i] < nums[i - 1])
            {
                bool leftValid = true;
                bool rightValid = true;

                for (int k = j + 1; k < skip; k++)
                    if (nums[k - 1] > nums[k])
                        leftValid = false;

                for (int k = skip + 1; k < i; k++)
                    if (nums[k - 1] > nums[k])
                        rightValid = false;

                bool canReplaceLeft = rightValid && (skip == j + 1 || nums[skip - 2] <= nums[skip]);
                bool canReplaceRight = leftValid && (skip == i - 1 || (skip + 1 < nums.size() && nums[skip - 1] <= nums[skip + 1]));

                if (canReplaceLeft || canReplaceRight)
                    maxSub = max(maxSub, i - j);
                else
                    maxSub = max(maxSub, i - j - 1);

                isSkip = false;
                j = skip;
            }

            if (!(i == 1 && nums[0] > nums[1]) && i > 0 && nums[i - 1] > nums[i])
            {
                skip = i;
                isSkip = true;
            }
        }

        if (isSkip)
        {
            bool leftValid = true;
            bool rightValid = true;

            for (int k = j + 1; k < skip; k++)
                if (nums[k - 1] > nums[k])
                    leftValid = false;

            for (int k = skip + 1; k < nums.size(); k++)
                if (nums[k - 1] > nums[k])
                    rightValid = false;

            bool canReplaceLeft = rightValid && (skip == j + 1 || (skip >= 2 && nums[skip - 2] <= nums[skip]));
            bool canReplaceRight = leftValid && (skip == nums.size() - 1 || (skip + 1 < nums.size() && nums[skip - 1] <= nums[skip + 1]));

            if (canReplaceLeft || canReplaceRight)
                maxSub = max(maxSub, (int)nums.size() - j);
            else
                maxSub = max(maxSub, (int)nums.size() - j - 1);
        }
        else
            maxSub = max(maxSub, (int)nums.size() - j);

        int n = nums.size();
        maxSub = 0;
        vector<int> left(n, 1);
        vector<int> right(n, 1);

        for (int i = 1; i < n; i++)
            if (nums[i - 1] <= nums[i])
                left[i] = left[i - 1] + 1;

        for (int i = n - 2; i >= 0; i--)
            if (nums[i] <= nums[i + 1])
                right[i] = right[i + 1] + 1;

        for (int i = 0; i < n; i++)
            maxSub = max(maxSub, left[i]);

        for (int i = 0; i < n - 1; i++)
        {
            if (nums[i] <= nums[i + 1])
                continue;

            int L = (i > 0) ? left[i - 1] : 0;
            int R = right[i + 1];

            if (i == 0 || nums[i - 1] <= nums[i + 1])
                maxSub = max(maxSub, L + 1 + R);
            else
                maxSub = max(maxSub, max(L + 1, R + 1));

            L = left[i];
            R = (i + 2 < n) ? right[i + 2] : 0;

            if (i + 2 >= n || nums[i] <= nums[i + 2])
                maxSub = max(maxSub, L + 1 + R);
            else
                maxSub = max(maxSub, max(L + 1, R + 1));
        }

        return maxSub;
    }
};

#endif //LEECODE_3738_H
