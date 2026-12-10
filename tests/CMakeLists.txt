add_executable(
        leetcode_cpp
        test_0001_two_sum.cpp
        test_contains_duplicate_0217.cpp
        test_group_anagrams_0049.cpp
        test_top_k_frequent_element_0347.cpp
        test_valid_palindrome_0125.cpp
        ../solutions/house_robber_0198.h
        test_house_robber_0198.cpp
)

target_link_libraries(leetcode_cpp PRIVATE
        Catch2::Catch2WithMain
)

include(Catch)

catch_discover_tests(leetcode_cpp)