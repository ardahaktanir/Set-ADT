#pragma once
#include <string>
#include <iostream>
using namespace std;

class IntSet {

public:
	virtual int size() const = 0;
	virtual bool isEmpty() const = 0;
	virtual bool isFull() const = 0;

	//Adds new entry by avoiding duplicates.
	virtual bool add(int newEntry) = 0;

	//Removes a specific entry
	virtual bool remove(int anEntry) = 0;

	virtual void clear() = 0;
	virtual bool contains(int anEntry) = 0;
	virtual string toString() = 0;
};