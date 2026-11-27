#include <iostream>
#include <vector>
#include <algorithm>

class Solution {

public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int Current_count=0;
        int Max_count=0;
        for(int num: nums)
        {
            if(num==1)
            {
                Current_count++;
                Max_count=max(Max_count,Current_count);
            }
            else
            {
                Current_count=0;
            }
        }
        return Max_count;
    }
};