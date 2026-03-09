#include "MutantStack.hpp"
#include <iostream>
#include <vector>

int main()
{
	MutantStack<int, std::vector<int> > mstack;

	mstack.push(5);
	mstack.push(6);

	std::cout << mstack.top() << std::endl;
	
	mstack.pop();

	std::cout << mstack.top() << std::endl;
	mstack.push(7);

	MutantStack<int, std::vector<int> >::iterator it = mstack.begin();
	MutantStack<int, std::vector<int> >::iterator ite = mstack.end();


	std::cout << "Iterator: ";
	while (it != ite) {
		std::cout << *it << " ";
		++it;
	}
	std::cout << std::endl;

	// CC
	
	MutantStack<int, std::vector<int> > ms(mstack);
	MutantStack<int, std::vector<int> >::iterator itms = ms.begin();
	MutantStack<int, std::vector<int> >::iterator itmse = ms.end();
	std::cout << "Iterator (ms object): ";
	while (itms != itmse) {
		std::cout << *itms << " ";
		++itms;
	}
	std::cout << std::endl;
	ms.push(42);

	MutantStack<int, std::vector<int> > mscopy;
	mscopy = ms;
	MutantStack<int, std::vector<int> >::iterator itcopy = mscopy.begin();
	MutantStack<int, std::vector<int> >::iterator itcopye = mscopy.end();

	std::cout << "Iterator (mscopy object): ";
	while (itcopy != itcopye) {
		std::cout << *itcopy << " ";
		++itcopy;
	}
	std::cout << std::endl;
	
	// Const Mutant
	MutantStack<int, std::vector<int> > cmstack;
	cmstack.push(33);
	cmstack.push(44);
	cmstack.push(55);
	MutantStack<int, std::vector<int> >::const_iterator cit = cmstack.begin();
	MutantStack<int, std::vector<int> >::const_iterator cite = cmstack.end();
	std::cout << "Iterator (cmstack object): ";
	while (cit != cite) {
		std::cout << *cit << " ";
		++cit;
	}
	std::cout << std::endl;


	return 0;
}
