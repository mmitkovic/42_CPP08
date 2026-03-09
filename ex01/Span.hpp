#ifndef SPAN_HPP
#define SPAN_HPP

#include <exception>
//#include <iostream>
#include <vector>

class Span {
private:
    unsigned int _size;
	std::vector<int> l;
    bool _isSorted;
public:
    Span();
    Span(unsigned int s);
    Span(const Span& rhs);
    Span& operator=(const Span& rhs);
    void addNumber(int n);

    class NotEnoughElementsException : public std::exception 
    {
    public:
	virtual const char* what() const throw() {
	    return "Not enough elements in the array";
	}
    };

    class RangeException : public std::exception
    {
    public:
	virtual const char* what() const throw() {
	    return "Range bigger then the size of the array";
	}
    };

    template <typename Iterator>
    void addRange(Iterator b, Iterator e)
    {
	int space_remaining = this->_size - l.size();
	int range = std::distance(b , e);
	if (space_remaining < range)
	    throw Span::RangeException();
	l.insert(l.end(), b, e);
    }
    int shortestSpan();
    int longestSpan();

    unsigned int getSize();
    void printArr();
};

#endif
