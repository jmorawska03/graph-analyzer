#ifndef SortedQueue_hpp
#define SortedQueue_hpp

#include <stdio.h>
#define MIN_DEGREE_NUMBER 1

class SortedQueue {
private:
    struct Node {
        int degree; 
        int number; 
        Node* next;
        Node(int degree) : degree(degree), number(MIN_DEGREE_NUMBER), next(nullptr) {}
    };
    Node* front;

public:
    SortedQueue();
    void push(int degree);
    void print() const;
    ~SortedQueue();
};
#endif 
