#include <iostream>
#include <ostream>

#include "src/hello.hpp"

int main() {
  Squirrel cheeks = Squirrel("Cheeks");
  Node node_one = Node(&cheeks);

  Squirrel squeaks = Squirrel("Squeaks");
  Node node_two = Node(&squeaks);

  Squirrel fluffybutt = Squirrel("Mr. Fluffy Butt");
  Node node_three = Node(&fluffybutt);

  node_one.set_left(&node_two);
  node_one.set_right(&node_three);

  Node retrieved_node_one = *node_one.left();
  Squirrel s = *retrieved_node_one.get_squirrel();
  std::cout<<s.get_name()<<std::endl;
  Node retrieved_node_two = *node_one.right();
  s = *retrieved_node_two.get_squirrel();
  std::cout<<s.get_name()<<std::endl;
}
