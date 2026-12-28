#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        
        int Xor_all = 0;
        for(int no : nums)Xor_all ^= no;

        int i = 0;
        while( ((Xor_all >> i) & 1) != 1){
            i++;
        }
        int xor0 = 0;
        int xor1 = 0;
        for(int no : nums){
            if(((no >> i)&1) == 0)xor0 ^= no;
            else xor1 ^= no;
        }
        return {xor0,xor1};
    }
};