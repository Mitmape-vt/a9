#define CATCH_CONFIG_MAIN
#include "catch2/catch.hpp"
#include "include/algos.hpp"

TEST_CASE("removeDuplicates basic") {
    REQUIRE(removeDuplicates("abbaca") == "ca");
    REQUIRE(removeDuplicates("abccba") == "");
    REQUIRE(removeDuplicates("") == "");
    REQUIRE(removeDuplicates("aaaa") == "");
    REQUIRE(removeDuplicates("aaaaa") == "a");
}

TEST_CASE("clean_backspace_string basic") {
    REQUIRE(clean_backspace_string("ab<c") == "ac");
    REQUIRE(clean_backspace_string("ab<<") == "");
    REQUIRE(clean_backspace_string("<") == "");
    REQUIRE(clean_backspace_string("<<a") == "a");
    REQUIRE(clean_backspace_string("a<bc<d") == "bd");
}

TEST_CASE("stack_contains_restore basic") {
    std::stack<int> S; std::queue<int> Q;
    for (int i = 1; i <= 5; ++i) S.push(i);
    REQUIRE(stack_contains_restore(S, Q, 5));
    REQUIRE(stack_contains_restore(S, Q, 1));
    REQUIRE(stack_contains_restore(S, Q, 3));
    REQUIRE_FALSE(stack_contains_restore(S, Q, 10));
}
