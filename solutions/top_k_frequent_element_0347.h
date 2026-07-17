#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> topKFrequent(std::vector<int>& nums, int k) {
        if (k > nums.size()) return nums;
        std::vector<int> result;
        std::unordered_map<int, int> occurrences;

        for (int num : nums) {
            occurrences[num]++;
        }

        std::vector<std::pair<int, int>> array;

        //array will have frequency -> number
        for (const auto& pair : occurrences) {
           array.push_back({pair.second, pair.first});
        }

        //sort in reverse order
        std::sort(array.rbegin(), array.rend());

        for (int i = 0; i < k; ++i) {
            result.push_back(array[i].second);
        }

        return result;
    }
};
