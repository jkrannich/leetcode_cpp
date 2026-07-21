#include <catch2/catch_test_macros.hpp>
#include "../solutions/valid_palindrome_0125.h"

TEST_CASE("valid palindrome test") {
    Solution s;

   SECTION("base case") {
       REQUIRE(s.isPalindrome("A man, a plan, a canal: Panama") == true);
       REQUIRE(s.isPalindrome("race a car") == false);
       REQUIRE(s.isPalindrome(" ") == true);
   }
}