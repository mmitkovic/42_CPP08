#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <stack>
#include <deque>

template <typename T, typename _Sequence = std::deque<T> >
class MutantStack : public std::stack<T, _Sequence>
{
public:
	//OCF
	MutantStack();
	MutantStack(const MutantStack& rhs);
	MutantStack<T, _Sequence>& operator=(const MutantStack& rhs);
	~MutantStack();
	// iterator
	typedef typename std::stack<T, _Sequence>::container_type::iterator iterator;
	iterator begin() { return this->c.begin(); }
	iterator end() { return this->c.end(); }
	// reverse_iterator
	typedef typename std::stack<T, _Sequence>::container_type::reverse_iterator reverse_iterator;
	reverse_iterator rend() { return this->c.rend(); }
	reverse_iterator rbegin() { return this->c.rbegin(); }
	// const iterators
	typedef typename std::stack<T, _Sequence>::container_type::const_iterator const_iterator;
	const_iterator begin() const { return this->c.begin(); }
	const_iterator end() const { return this->c.end(); }
	typedef typename std::stack<T, _Sequence>::container_type::const_reverse_iterator const_reverse_iterator;
	const_reverse_iterator rend() const { return this->c.rend(); }
	const_reverse_iterator rbegin() const { return this->c.rbegin(); }
};

#include "MutantStack.tpp"

#endif
