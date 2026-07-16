#pragma once
#include <string>
#include <unordered_map>
#include "vector"

class Solution {
public:
    std::vector<std::vector<std::string>> groupAnagrams(const std::vector<std::string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> anagrams;

        for (const std::string& str : strs) {
            std::string sortedString;
            sortedString = str;
            std::sort(sortedString.begin(), sortedString.end());
            anagrams[sortedString].push_back(str);
        }

        std::vector<std::vector<std::string>> result;

        for (auto& pair : anagrams) {
            result.push_back(pair.second);
        }

        return result;
    }
};
