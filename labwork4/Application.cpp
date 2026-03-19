#include "IntSet.h"
#include "ArrayBasedSet.h"
#include "LinkedBaseSet.h"

int main() {

	//TASK 1
	IntSet* set1 = new ArrayBasedSet();

	set1->add(33);
	set1->add(23);
	set1->add(14);
	set1->add(1);
	set1->add(2);
	set1->add(23);
	set1->add(18);
	set1->add(33);
	set1->add(33);
	set1->add(33);

	cout << set1->toString() << endl;;

	if (set1->contains(44))
		cout << "Set 1 contains 44" << endl;
	else
		cout << "Set 1 does not contains 44" << endl;

	set1->remove(23);
	cout << set1->toString() << endl;


	//TASK 2
	IntSet* set2 = new LinkedBaseSet();

	set2->add(33);
	set2->add(23);
	set2->add(14);
	set2->add(1);
	set2->add(2);
	set2->add(23);
	set2->add(18);
	set2->add(33);
	set2->add(33);
	set2->add(33);
	set2->add(44);

	cout << set2->toString() << endl;

	if (set2->contains(44))
		cout << "Set 2 contains 44" << endl;
	else
		cout << "Set 2 does not contains 44" << endl;

	set2->remove(23);
	cout << set2->toString() << endl;

	return 0;
}