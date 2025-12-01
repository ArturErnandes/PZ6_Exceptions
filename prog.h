#ifndef PROG_H
#define PROG_H

#include <cstddef>

class dynamic {
private:
    int* arr;
    size_t n;

public:
    dynamic(size_t len);
    ~dynamic();

    void show() const;
    void setAt(size_t idx, int val);
    int getAt(size_t idx) const;

    dynamic(const dynamic& other);

    void pushBack(int val);
    dynamic addWith(const dynamic& other) const;
    dynamic subWith(const dynamic& other) const;
};

#endif