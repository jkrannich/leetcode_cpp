#pragma once
#include <unordered_set>
#include <vector>

class Solution {
public:
    bool hasDuplicate(std::vector<int>& nums) {
        std::unordered_set<int> numbers;
        for (int num : nums) {
            if (numbers.contains(num)) {
                return true;
            }
            numbers.insert(num);
        }
        return false;
    }
};
