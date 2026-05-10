#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/hello.hpp"

// ======================
// Squirrel Tree Tests
// ======================

TEST_CASE("Node stores squirrel data") {

    Squirrel cheeks("Cheeks");

    Node<Squirrel> node_one(&cheeks);

    REQUIRE(node_one.get_data()->get_name() == "Cheeks");
}

TEST_CASE("Left child can be attached and retrieved") {

    Squirrel cheeks("Cheeks");
    Node<Squirrel> node_one(&cheeks);

    Squirrel squeaks("Squeaks");
    Node<Squirrel> node_two(&squeaks);

    node_one.set_left(&node_two);

    REQUIRE(
        node_one.left()->get_data()->get_name()
        == "Squeaks"
    );
}

TEST_CASE("Right child can be attached and retrieved") {

    Squirrel cheeks("Cheeks");
    Node<Squirrel> node_one(&cheeks);

    Squirrel fluffybutt("Mr. Fluffy Butt");
    Node<Squirrel> node_two(&fluffybutt);

    node_one.set_right(&node_two);

    REQUIRE(
        node_one.right()->get_data()->get_name()
        == "Mr. Fluffy Butt"
    );
}

TEST_CASE("Tree can have both left and right children") {

    Squirrel cheeks("Cheeks");
    Node<Squirrel> node_one(&cheeks);

    Squirrel squeaks("Squeaks");
    Node<Squirrel> node_two(&squeaks);

    Squirrel fluffybutt("Mr. Fluffy Butt");
    Node<Squirrel> node_three(&fluffybutt);

    node_one.set_left(&node_two);
    node_one.set_right(&node_three);

    REQUIRE(
        node_one.left()->get_data()->get_name()
        == "Squeaks"
    );

    REQUIRE(
        node_one.right()->get_data()->get_name()
        == "Mr. Fluffy Butt"
    );
}

// ======================
// Generic Template Tests
// ======================

TEST_CASE("Template node works with Acorn objects") {

    Acorn small(5);

    Node<Acorn> node_one(&small);

    REQUIRE(node_one.get_data()->get_size() == 5);
}

TEST_CASE("Generic tree traversal works with Acorns") {

    Acorn small(5);
    Node<Acorn> node_one(&small);

    Acorn large(20);
    Node<Acorn> node_two(&large);

    node_one.set_right(&node_two);

    REQUIRE(
        node_one.right()->get_data()->get_size()
        == 20
    );
}