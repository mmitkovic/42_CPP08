#include "Span.hpp"
//#include <exception>
#include <algorithm>
#include <iostream>
#include <limits.h>
#include <vector>

Span::Span() {
    std::cout << "[c]Span" << std::endl;
}
Span::Span(unsigned int s) : _size(s), _isSorted(false) {
    std::cout << "[p][c]Span" << std::endl;
	this->l.reserve(this->_size);
}
Span::Span(const Span& rhs) : _size(rhs._size), l(rhs.l), _isSorted(rhs._isSorted)
{
	std::cout << "[c][c]Span" << std::endl;
}
Span& Span::operator=(const Span& rhs) 
{
	std::cout << "[c][a][o]Span" << std::endl;
	if (this != &rhs)
	{
		this->_size = rhs._size;
		this->l = rhs.l;
		this->_isSorted = rhs._isSorted;
	}
	return *this;
}

// ---
void Span::addNumber(int n) 
{

	if (l.size() >= this->_size)
		throw Span::NotEnoughElementsException();
	this->_isSorted = false;
	l.push_back(n);
}

int Span::longestSpan() {
	if (l.size() < 2)
		throw Span::NotEnoughElementsException();
	if (!_isSorted) {
		std::sort(this->l.begin(), this->l.end());
		_isSorted = true;
	}
	return (l.back() - l.front());
}

int Span::shortestSpan() {
	if (l.size() < 2)
		throw Span::NotEnoughElementsException();
	if (!_isSorted) {
		std::sort(this->l.begin(), this->l.end());
		_isSorted = true;
	}
	int minSpan = INT_MAX;
	int currSpan;
	std::vector<int>::iterator loc = l.begin();
	while (loc != (l.end()-1)) {
		currSpan = *(loc+1) - *loc;
		if (currSpan < minSpan)
			minSpan = currSpan;
		++loc;
	}
	return minSpan;
}

// --- utils
unsigned int Span::getSize() { return _size; }

void Span::printArr() {
	std::vector<int>::iterator loc = this->l.begin();
	std::cout << "{ ";
	while (loc != this->l.end()) {
		std::cout << *loc << ", ";
		++loc;
	}
	std::cout << "}" << std::endl;
}
