//
// Created by DongfangShuixie on 2026/11/24.
//

#ifndef LEECODE_3411_3_H
#define LEECODE_3411_3_H

#include <iostream>
#include <vector>
using namespace std;

/*
 * 1.窗口内全部互质 -> 易得prod == lcm(所有质因数相乘) * gcd(1)
 * 2.窗口内不全部互质 -> prod(所有质因数的所有幂次相乘) != lcm(所有质因数的最高幂次相乘) * gcd(1)
 * 3.窗口内全部不互质 -> prod(所有质因数的所有幂次相乘) != lcm(所有质因数的最高幂次相乘) * gcd(所有质因数的最低幂次相乘)
 * 在2、3情况下, 当窗口内元素为2时有可能成立; 当≥3时, 所有质因数就会有三个幂次, 而中间幂次在等式右边必然漏乘
 */
class Solution
{
public:
    int maxLength(vector<int>& nums)
    {
        int maxLength = 0;
        int start = 0;
        int end = 0;
    }
};

#endif //LEECODE_3411_3_H
