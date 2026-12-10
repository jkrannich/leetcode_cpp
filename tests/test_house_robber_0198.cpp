
#include <catch2/catch_test_macros.hpp>
#include "../solutions/house_robber_0198.h"

TEST_CASE("house robber tests") {
    Solution s;

    SECTION("base case") {
        std::vector<int> nums = {1, 2, 3, 1};
        REQUIRE(s.rob(nums) == 4);
    }

    SECTION("second example") {
        std::vector<int> nums = {2, 7, 9, 3, 1};
        REQUIRE(s.rob(nums) == 12);
    }

    SECTION("single house") {
        std::vector<int> nums = {5};
        REQUIRE(s.rob(nums) == 5);
    }

    SECTION("two houses") {
        std::vector<int> nums = {2, 7};
        REQUIRE(s.rob(nums) == 7);
    }

    SECTION("two equal adjacent houses") {
        std::vector<int> nums = {5, 5};
        REQUIRE(s.rob(nums) == 5);
    }

    SECTION("all houses have equal money") {
        std::vector<int> nums = {2, 2, 2, 2, 2};
        REQUIRE(s.rob(nums) == 6);
    }

    SECTION("rob alternating houses") {
        std::vector<int> nums = {5, 1, 5, 1, 5};
        REQUIRE(s.rob(nums) == 15);
    }

    SECTION("larger middle house") {
        std::vector<int> nums = {2, 10, 3, 1};
        REQUIRE(s.rob(nums) == 10);
    }

    SECTION("skip the largest house") {
        std::vector<int> nums = {4, 1, 1, 4};
        REQUIRE(s.rob(nums) == 8);
    }

    SECTION("all houses have zero money") {
        std::vector<int> nums = {0, 0, 0, 0};
        REQUIRE(s.rob(nums) == 0);
    }

    SECTION("single valuable house among zeros") {
        std::vector<int> nums = {0, 0, 10, 0, 0};
        REQUIRE(s.rob(nums) == 10);
    }
}
