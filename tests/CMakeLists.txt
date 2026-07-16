add_executable(
        leetcode_cpp
        test_0001_two_sum.cpp
        test_contains_duplicate_0217.cpp
        test_group_anagrams_0049.cpp
)

target_link_libraries(leetcode_cpp PRIVATE
        Catch2::Catch2WithMain
)

include(Catch)

catch_discover_tests(leetcode_cpp)