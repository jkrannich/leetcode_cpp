#pragma once
#include <array>
#include <string>
#include <unordered_map>
#include "vector"

class Solution {
public:
    std::vector<std::vector<std::string>> groupAnagrams(const std::vector<std::string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> anagrams;

        for (const std::string& str : strs) {
            std::array<int, 26> alphabet{};

            for (char c : str) {
                alphabet[c - 'a'] = 1;
            }

            std::string key;

            for (int count : alphabet) {
                key += std::to_string(count) + '#';
            }

            anagrams[key].push_back(str);
        }

        std::vector<std::vector<std::string>> result;

        for (auto& pair : anagrams) {
            result.push_back(pair.second);
        }

        return result;
    }
};
