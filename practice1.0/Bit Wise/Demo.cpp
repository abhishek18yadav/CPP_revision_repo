/**
 * in left shift operation , the bits are shifted to the left and the empty positions on the right are filled with zeros.
 *     1 0 1 0 1 1 0 << 2
 *
 * 1 0 1 0 1 1 0 0 0
 * and in right shift operation, the bits are shifted to the right and the empty positions on the left are filled with zeros.
 *      1 0 1 0 1 1 0 >> 2
 *  0 0 1 0 1 0 1
 *
 * Tricks in c++;
    • Check i-th bit: (n >> i) & 1
    • Set i-th bit: n | (1 << i)
    • Clear i-th bit: n & ~(1 << i)
    • Toggle i-th bit: n ^ (1 << i)
    • Isolate lowest set bit: n & -n
    • Clear lowest set bit: n & (n - 1)

    in biwise, 2<< 3 = 2 * 2 * 2 = 8
                1<<3 = 1 * 2 * 2 * 2 = 8
                3<< 3 = 3 * 2 * 2 * 2 = 24
                8<<3 = 8 * 2 * 2 * 2 = 64
             
               1>>3 = 1 / 2 / 2 / 2 = 0
               2>>3 = 2 / 2 / 2 / 2 = 0
               3>>4 = 3 / 2 / 2 / 2 / 2 = 0

               15 = 1111 = 2<<4 -1

    builtin popcount() function is used to count the number of set bits in a number. set bit means 1's 

    Xor has only main 2 properties
    1. a^a = 0
    2. a^0 = a
 */

 // leetcode 136. Single Number
#include <bits/stdc++.h>
using namespace std; 
class Solution
{
public:
    int singleNumber(vector<int> &nums)
    {
        int ans = nums[0];
        for (int i = 1; i < nums.size(); i++)
        {
            ans = (ans ^ nums[i]);
        }
        return ans;
    }
};