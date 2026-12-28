#include<bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int singleNumber(vector<int> &nums)
    {
        int ans = 0;
        for (int i = 0; i < 32; i++)
        {
            int cnt = 0;
            for (int no : nums)
            {
                cnt += (no >> i) & 1;
            }
            if (cnt % 3 != 0)
            {
                ans = ans | (1 << i);
            }
        }
        return ans;
    }
};