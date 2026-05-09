#pragma once
#include "squirrel.h"

class Node{
private:
    Node* leftNode;
    Node* rightNode;
    Squirrel* squirrel;
public:
    Node(Squirrel* s);
    Node* left();
    Node* right();
    void set_left(Node* n);
    void set_right(Node* n);
    Squirrel* get_squirrel();
};