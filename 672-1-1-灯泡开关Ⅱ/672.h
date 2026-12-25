//
// Created by DongfangShuixie on 2026/12/25.
//

#ifndef LEECODE_672_H
#define LEECODE_672_H
#include <iostream>
#include <vector>
#include <set>
using namespace std;

class Solution
{
public:
    int flipLights(int n, int presses)
    {
        vector<int> lights(min(n, 6), 1);   // 可以初始化为全1
        set<vector<int>> ans;

        for (int a = 0; a <= 1; a++)
            for (int b = 0; b <= 1; b++)
                for (int c = 0; c <= 1; c++)
                    for (int d = 0; d <= 1; d++)
                    {
                        int cnt = a + b + c + d;
                        if (cnt > presses || (presses - cnt) % 2 != 0)
                            continue;

                        vector<int> temp = lights;
                        if (a) temp = all(temp);
                        if (b) temp = odd(temp);
                        if (c) temp = even(temp);
                        if (d) temp = _3kp1(temp);

                        ans.insert(temp);
                    }

        return ans.size();
    }

    vector<int> all(vector<int> lights)
    {
        for (auto& light: lights)
            light ^= 1;

        return lights;
    }
    vector<int> odd(vector<int> lights)
    {
        for (int i = 0; i < lights.size(); i++)
            if (i % 2 == 0)
                lights[i] ^= 1;;

        return lights;
    }
    vector<int> even(vector<int> lights)
    {
        for (int i = 0; i < lights.size(); i++)
            if ((i + 1) % 2 == 0)
                lights[i] ^= 1;

        return lights;
    }
    vector<int> _3kp1(vector<int> lights)
    {
        for (int i = 0; i < lights.size(); i++)
        {
            if (i % 3 == 0)
                lights[i] ^= 1;
        }

        return lights;
    }
};

#endif //LEECODE_672_H
