#pragma once
#include "IntSet.h"

class ArrayBasedSet : public IntSet {

private:
	static const int MAXSIZE = 12;
	int items[MAXSIZE];
	int count = 0;

public:
	int size() const { return count; }

	bool isEmpty() const {
		if (count == 0)
			return true;
		else
			return false;
	}

	bool isFull() const {
		if (count == MAXSIZE)
			return true;
		else
			return false;
	}

	bool add(int newEntry) {
		if (isFull() || contains(newEntry))
			return false;
		else {
			items[count] = newEntry;
			count++;
			return true;
		}
	}

	bool remove(int anEntry) {
		for (int i = 0; i < count; i++) {
			if (items[i] == anEntry) {
				items[i] = items[count - 1];
				count--;
				return true;
			}
		}
		return false;
	}

	void clear() { count = 0; }

	bool contains(int anEntry) {
		for (int i = 0; i < count; i++)
			if (items[i] == anEntry)
				return true;
		return false;
	}

	string toString() {

		string str = "[";
		for (int i = 0; i < count; i++) {
			str += to_string(items[i]);
			if (i < count - 1)
				str += ", ";
		}
		str += "]";
		return str;
	}
};