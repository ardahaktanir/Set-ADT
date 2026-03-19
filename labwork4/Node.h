#pragma once
#include "IntSet.h"

class Node {
public:
	Node* next;
	int data;

	Node(int d) : data(d), next(nullptr) {}
};