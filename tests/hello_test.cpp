#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/hello.hpp"

TEST_CASE("Node stores and returns its Squirrel", "[node]") {
    Squirrel s("Chip");
    Node n(&s);

    REQUIRE(n.get_squirrel() != nullptr);
    REQUIRE(n.get_squirrel()->get_name() == "Chip");
}

TEST_CASE("Node initializes with null children", "[node]") {
    Squirrel s("Rocky");
    Node n(&s);

    REQUIRE(n.left() == nullptr);
    REQUIRE(n.right() == nullptr);
}

TEST_CASE("Node can set and retrieve left child", "[node]") {
    Squirrel parentS("Parent");
    Squirrel leftS("Left");

    Node parent(&parentS);
    Node left(&leftS);

    parent.set_left(&left);

    REQUIRE(parent.left() == &left);
    REQUIRE(parent.left()->get_squirrel()->get_name() == "Left");
}

TEST_CASE("Node can set and retrieve right child", "[node]") {
    Squirrel parentS("Parent");
    Squirrel rightS("Right");

    Node parent(&parentS);
    Node right(&rightS);

    parent.set_right(&right);

    REQUIRE(parent.right() == &right);
    REQUIRE(parent.right()->get_squirrel()->get_name() == "Right");
}

TEST_CASE("Node can form a small binary tree", "[node][tree]") {
    Squirrel rootS("Root");
    Squirrel leftS("Left");
    Squirrel rightS("Right");

    Node root(&rootS);
    Node left(&leftS);
    Node right(&rightS);

    root.set_left(&left);
    root.set_right(&right);

    SECTION("Root has correct children") {
        REQUIRE(root.left() == &left);
        REQUIRE(root.right() == &right);
    }

    SECTION("Children store correct squirrels") {
        REQUIRE(root.left()->get_squirrel()->get_name() == "Left");
        REQUIRE(root.right()->get_squirrel()->get_name() == "Right");
    }
}

