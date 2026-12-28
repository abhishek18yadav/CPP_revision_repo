#include<bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int minFlips(int a, int b, int c)
    {
        int count = 0;
        while ((a | b) != c)
        {
            int res = (c) & 1;
            int dizi1 = (a) & 1;
            int dizi2 = (b) & 1;
            if (res)
            {
                if ((!dizi1 and !dizi2))
                    count++;
            }
            else
            {
                if (dizi1 and dizi2)
                    count += 2;
                else if ((!dizi1 and dizi2) or (dizi1 and !dizi2))
                    count++;
            }
            a = a >> 1;
            b = b >> 1;
            c = c >> 1;
        }
        return count;
    }
};