#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> topKFrequent(std::vector<int>& nums, int k) {
        if (k > nums.size()) return nums;
        std::vector<int> result;
        std::unordered_map<int, int> occurrences;

        // nums=[1,2,2,3,3,3]
        for (int num : nums) {
            occurrences[num]++;
        }

        // 1 -> 1
        // 2 -> 2
        // 3 -> 3

        //check in hashmap for highest occurances for k times
        for (int i{}; i < k; i++) {
            int topOccurance{1}; //1 -> 2 -> 3
            int bestKey = -1;
            int bestCount = -1;
            // result[2, 3]
            for (auto& pair : occurrences) {
                if (pair.second > bestCount) {
                    bestCount = pair.second;
                    bestKey = pair.first;
                }
            }

            result.push_back(bestKey);
            occurrences.erase(bestKey);
        }

        return result;
    }
};
