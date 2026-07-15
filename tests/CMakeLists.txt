add_executable(
        leetcode_cpp
        test_0001_two_sum.cpp
        test_contains_duplicate_217.cpp
)

target_link_libraries(leetcode_cpp PRIVATE
        Catch2::Catch2WithMain
)

include(Catch)

catch_discover_tests(leetcode_cpp)