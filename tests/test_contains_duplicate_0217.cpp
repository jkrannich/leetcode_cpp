#include <catch2/catch_test_macros.hpp>
#include "../solutions/contains_duplicate_0217.h"

TEST_CASE("base case") {
    Solution s;

    SECTION("base case") {
        std::vector<int> nums = {1, 2, 3, 1};
        REQUIRE(s.hasDuplicate(nums) == true);
    }

    SECTION("no duplicates") {
        std::vector<int> nums = {1, 2, 3, 4};
        REQUIRE(s.hasDuplicate(nums) == false);
    }
}