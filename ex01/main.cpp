#include "Span.hpp"
#include <iostream>
#include <vector>
#include <limits.h>
//#include <exception>

int main() {
    Span sp = Span(5);

    try {
        sp.addNumber(6);
        sp.addNumber(3);
        //sp.addNumber(17);
        //sp.addNumber(9);
        //sp.addNumber(11);
        //sp.addNumber(6);
        //sp.addNumber(7);
    } catch (Span::RangeException& ex) {
        std::cout << ex.what() << std::endl;
    }
    try {
        sp.printArr();
        std::cout << "Longest span: " << sp.longestSpan() << std::endl;
        std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
    } catch (Span::NotEnoughElementsException& ex) {
        std::cout << ex.what() << std::endl;
    }

    try {
        std::vector<double> c2(1, 400.1);
        sp.addRange(c2.begin(), c2.end());
    } catch (Span::RangeException& ex) {
        std::cout << ex.what() << std::endl;
    }
    try {
        std::vector<int> c2(2, 42);
        sp.addRange(c2.begin(), c2.end());
    } catch (Span::RangeException& ex) {
        std::cout << ex.what() << std::endl;
    }

    sp.printArr();

    return 0;
}
