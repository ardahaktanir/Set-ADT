#pragma once
#include "Node.h"

class LinkedBaseSet : public IntSet {

private:
	Node* head;

public:
	LinkedBaseSet() : head(nullptr) {}

	int size() const {
		int count = 0;
		Node* current = head;
		while (current != nullptr) {
			count++;
			current = current->next;
		}
		return count;
	}

	bool isEmpty() const {
		return head == nullptr;
	}

	bool isFull() const {
		return size() == 12;
	}

	void clear() {
		Node* current = head;
		while (current != nullptr) {
			Node* temp = current;
			current = current->next;
			delete temp;
		}
		head = nullptr;
	}

	bool remove(int anEntry) {
		if (head == nullptr)
			return false;
		else if (head->next == nullptr){
			head = nullptr;
			return true;
		}
		else {
			Node* current = head;
			Node* prev = nullptr;

			while (current != nullptr) {
				if (current->data == anEntry) {
					prev->next = current->next;
					delete current;
					return true;
				}
				prev = current;
				current = current->next;
			}
			cout << "Element not found in the set." << endl;
			return false;
		}
	}

	bool contains(int anEntry) {
		Node* current = head;
		while (current != nullptr) {
			if (current->data == anEntry)
				return true;
			current = current->next;
		}
		return false;
	}

	bool add(int newEntry) {
		if (isFull() || contains(newEntry))
			return false;
		else {
			Node* newNode = new Node(newEntry);
			newNode->next = head;
			head = newNode;
			return true;
		}
	}

	string toString() {
		string str = "[";
		Node* current = head;
		while (current != nullptr) {
			str += to_string(current->data);
			if (current->next != nullptr)
				str += ", ";
			current = current->next;
		}
		str += "]";
		return str;
	}
};