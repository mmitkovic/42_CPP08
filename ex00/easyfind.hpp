#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>

template <typename T>
typename T::const_iterator easyfind(const T &v, int num) {
    typename T::const_iterator loc = std::find(v.begin(), v.end(), num);
    if (loc == v.end())
        throw std::exception();
    return loc;
}

#endif
