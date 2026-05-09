#include <string>
#include "hello.hpp"


Node::Node(Squirrel* s) : leftNode(nullptr), rightNode(nullptr), squirrel(s) {}
Node* Node::left() { return leftNode; }
Node* Node::right() { return rightNode; }
void Node::set_left(Node* n) { leftNode = n; }
void Node::set_right(Node* n) { rightNode = n; }
Squirrel* Node::get_squirrel() { return squirrel; }
