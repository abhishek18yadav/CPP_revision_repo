#include<bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int getSum(int a, int b)
    {
        int rem = 0;
        int ans = 0;
        for (int i = 0; i < 32; i++)
        {
            int dizi1 = (a >> i) & 1;
            int dizi2 = (b >> i) & 1;
            int sum = dizi1 + dizi2 + rem;
            int bit = sum % 2;
            rem = sum / 2;
            if (bit)
            {
                ans = ans | (1U << i);
            }
        }

        return ans;
    }
};
class Solution
{
public:
    int getSum(int a, int b)
    {
        int rem = 0;
        int ans = 0;
        for (int i = 0; i < 32; i++)
        {
            int dizi1 = (a >> i) & 1;
            int dizi2 = (b >> i) & 1;
            // int sum = dizi1 + dizi2 +rem;
            int bit = dizi1 ^ dizi2 ^ rem;
            rem = (dizi1 & dizi2) || (rem & (dizi1 or dizi2));
            if (bit)
            {
                ans = ans | (1U << i);
            }
        }

        return ans;
    }
};
int main(){

  
    
    return 0;
}