#include <catch2/catch_test_macros.hpp>
#include "../solutions/group_anagrams_0049.h"

TEST_CASE("group anagram test") {
    Solution s;

    SECTION("base case") {
        std::vector<std::string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};

        auto result = s.groupAnagrams(strs);

        for (auto& group : result) {
            std::sort(group.begin(), group.end());
        }

        std::sort(result.begin(), result.end());

        std::vector<std::vector<std::string>> expected = {
            {"ate", "eat", "tea"},
            {"nat", "tan"},
            {"bat"}
        };

        for (auto& group : expected) {
            std::sort(group.begin(), group.end());
        }

        std::sort(expected.begin(), expected.end());

        REQUIRE(result == expected);
    }

    SECTION("empty input") {
        std::vector<std::string> strs = {};
        REQUIRE(s.groupAnagrams(strs) == std::vector<std::vector<std::string>>{});
    }
}