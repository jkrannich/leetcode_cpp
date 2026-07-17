#include <catch2/catch_test_macros.hpp>
#include "../solutions/top_k_frequent_element_0347.h"

TEST_CASE("top k frequent element tests") {
    Solution s;

    SECTION("base case") {
        std::vector<int> nums = {1, 1, 1, 2, 2, 3};
        REQUIRE(s.topKFrequent(nums, 2) == std::vector<int>{1, 2});
    }

    SECTION("single element") {
        std::vector<int> nums = {1};
        REQUIRE(s.topKFrequent(nums, 1) == std::vector<int>{1});
    }
}