#include "Vector.hpp"

Vector::Vector() : array(nullptr), capacity(0), size(0) {};

void Vector::push_back(int data) {
    if (size >= capacity) {
        int newCapacity = (capacity == 0) ? MIN_CAPACITY : capacity * EXTENDED_CAPACITY;
        int* newArray = new int[newCapacity];
        for (int i = 0; i < size; i++)
            newArray[i] = array[i];
        
        delete[] array;
        array = newArray;
        capacity = newCapacity;
    }
    array[size++] = data;
}

int Vector::operator[](int index) const {
    if (index < 0 || index >= size) {
        printf("Index out of range.\n");
        return ERROR;
    }
    return array[index];
}

int Vector::getSize() const {
    return size;
}

Vector::~Vector() {
    delete[] array;
}

