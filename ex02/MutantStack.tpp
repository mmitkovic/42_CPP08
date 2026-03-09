#include "MutantStack.hpp"
#include <iostream>

template <typename T, typename _Sequence>
MutantStack<T, _Sequence>::MutantStack() {
	std::cout << "[c]Mutant" << std::endl;
}
template <typename T, typename _Sequence>
MutantStack<T, _Sequence>::MutantStack(const MutantStack& rhs)
	: std::stack<T, _Sequence>(rhs)
{
	std::cout << "[c][c]Mutant" << std::endl;
}
template <typename T, typename _Sequence>
MutantStack<T, _Sequence>& MutantStack<T, _Sequence>::operator=(const MutantStack& rhs)
{
	std::cout << "[c][a][o]Mutant" << std::endl;
	if (this != &rhs)
	{
		std::stack<T, _Sequence>::operator = (rhs);
	}
	return *this;
}
template <typename T, typename _Sequence>
MutantStack<T, _Sequence>::~MutantStack() {
	std::cout << "~Mutant" << std::endl;
}
