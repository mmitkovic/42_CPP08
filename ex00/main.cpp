#include <iostream>
#include <vector>
#include <exception>
#include <list>

#include "easyfind.hpp"

int main() {

    {
        std::vector<int> vec;
        vec.push_back(42);
        vec.push_back(13);
        vec.push_back(33);

        try {
            const std::vector<int>::const_iterator val = easyfind(vec, 42);
            std::cout << "Found value: " << *val << std::endl;
        } catch (std::exception &ex) {
            std::cout << "Error: " << ex.what() << std::endl;
        }
    }

    {
        std::list<int> l;
        l.push_front(1);
        l.push_front(2);
        l.push_front(3);
        l.push_front(42);

        try {
            std::list<int>::const_iterator val1 = easyfind(l, 42);
            std::cout << "Found value: " << *val1 << std::endl;
        } catch (std::exception &ex) {
            std::cout << "Error: " << ex.what() << std::endl;
        }
    }

    return 0;
}