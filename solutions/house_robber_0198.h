#pragma once
#include <vector>
#include <algorithm>

class Solution {
public:
    int rob(std::vector<int>& nums) {
        // {1, 5, 8, 3}
        int maxUpToPrevious = 0;
        int maxUpToTwoBefore = 0;

        if (nums.size() == 1) {
            return nums[0];
        }

        // 1
        // 5
        // 8
        for (int num : nums) {
            int temp = maxUpToPrevious; // temp = 0; 1; 5
            maxUpToPrevious = std::max(maxUpToTwoBefore + num, maxUpToPrevious); // max(0+1, 0) -> 1; 0+5, 1 -> 5; 1+8, 5 -> 9
            maxUpToTwoBefore = temp; // 0; 1; 5
        }

        return maxUpToPrevious; // 1; 5; 9
    }
};