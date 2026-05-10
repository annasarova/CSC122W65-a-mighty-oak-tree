#include <iostream>

#include "src/hello.hpp"

int main() {
    std::cout << "=== SQUIRREL TREE ====" << std::endl;

    Squirrel cheeks("Cheeks");
    Node<Squirrel> node_one(&cheeks);

    Squirrel squeaks("Squeaks");
    Node<Squirrel> node_two(&squeaks);

    Squirrel fluffybutt("Mr. Fluffy Butt");
    Node<Squirrel> node_three(&fluffybutt);

    // Connect tree
    node_one.set_left(&node_two);
    node_one.set_right(&node_three);

    // Traverse tree
    Node<Squirrel>* retrieved_node_one = node_one.left();
    Node<Squirrel>* retrieved_node_two = node_one.right();

    std::cout << "Left Child: "
       << retrieved_node_one->get_data()->get_name()
       << std::endl;

    std::cout << "Right Child: "
        << retrieved_node_two->get_data()->get_name()
        << std::endl;

    std::cout << std::endl;

    std::cout << "=== ACORN TREE ====" << std::endl;

    Acorn small(5);
    Node<Acorn> acorn_node_one(&small);

    Acorn medium(10);
    Node<Acorn> acorn_node_two(&medium);

    Acorn large(20);
    Node<Acorn> acorn_node_three(&large);

    // Connect tree
    acorn_node_one.set_left(&acorn_node_two);
    acorn_node_one.set_right(&acorn_node_three);

    // Traverse tree
    Node<Acorn>* left_acorn = acorn_node_one.left();
    Node<Acorn>* right_acorn = acorn_node_one.right();

    std::cout << "Left Acorn Size: "
       << left_acorn->get_data()->get_size()
       << std::endl;

    std::cout << "Right Acorn Size: "
        << right_acorn->get_data()->get_size()
        << std::endl;

  return 0;
}
