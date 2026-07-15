#include <catch2/catch_test_macros.hpp>
#include "../solutions/two_sum_0001.h"

TEST_CASE("Two Sum base case", "[0001]") {
    Solution s;

    SECTION("base case") {
        std::vector<int> nums = {2, 7, 11, 15};
        REQUIRE(s.twoSum(nums, 9) == std::vector<int>{0, 1});
    }

    SECTION("numbers not at beginning") {
        std::vector<int> nums = {3, 2, 4};
        REQUIRE(s.twoSum(nums, 6) == std::vector<int>{1, 2});
    }

    SECTION("same numbers") {
        std::vector<int> nums = {3, 3};
        REQUIRE(s.twoSum(nums, 6) == std::vector<int>{0, 1});
    }
}