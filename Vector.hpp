#ifndef Vector_hpp
#define Vector_hpp

#include <stdio.h>
#define ERROR -1
#define MIN_CAPACITY 1
#define EXTENDED_CAPACITY 2

class Vector {
private:
    int* array;
    int capacity;
    int size;

public:
    Vector();
    void push_back(int data);
    int operator[](int index) const;
    int getSize() const;
    ~Vector();
};

#endif 