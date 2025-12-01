#include <iostream>
#include <stdexcept>
#include "prog.h"

dynamic::dynamic(size_t len) {
    if (len == 0) {
        throw std::invalid_argument("Size must be more than 0");
    }
    n = len;
    arr = new int[n]();
}

dynamic::~dynamic() {
    delete[] arr;
}

void dynamic::show() const {
    std::cout << n << " lines of elements of the array:" << std::endl;
    for (size_t i = 0; i < n; i++) {
        std::cout << i << " - " << arr[i] << std::endl;
    }
}

void dynamic::setAt(size_t idx, int val) {
    if (idx >= n)
        throw std::out_of_range("Index is out of range");

    if (val < -100 || val > 100)
        throw std::invalid_argument("Value must be from -100 to 100");

    arr[idx] = val;
}

int dynamic::getAt(size_t idx) const {
    if (idx >= n)
        throw std::out_of_range("Index is out of range");

    return arr[idx];
}

dynamic::dynamic(const dynamic& other) {
    n = other.n;
    arr = new int[n];
    for (size_t i = 0; i < n; i++) {
        arr[i] = other.arr[i];
    }
}

void dynamic::pushBack(int val) {
    if (val < -100 || val > 100)
        throw std::invalid_argument("Value must be from -100 to 100");

    int* newest = new int[n + 1];
    for (size_t i = 0; i < n; i++)
        newest[i] = arr[i];

    newest[n] = val;

    delete[] arr;
    arr = newest;
    n++;
}

dynamic dynamic::addWith(const dynamic& other) const {
    dynamic result(*this);

    for (size_t i = 0; i < result.n; i++) {
        if (i < other.n)
            result.arr[i] += other.arr[i];

        if (result.arr[i] < -100 || result.arr[i] > 100)
            throw std::invalid_argument("Result out of allowed range -100..100");
    }
    return result;
}

dynamic dynamic::subWith(const dynamic& other) const {
    dynamic result(*this);

    for (size_t i = 0; i < result.n; i++) {
        if (i < other.n)
            result.arr[i] -= other.arr[i];

        if (result.arr[i] < -100 || result.arr[i] > 100)
            throw std::invalid_argument("Result out of allowed range -100..100");
    }
    return result;
}