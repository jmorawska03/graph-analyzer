#include "SortedQueue.hpp"

SortedQueue::SortedQueue() : front(nullptr) {};

void SortedQueue::push(int degree) {
    if (!front || front->degree < degree) {
        Node* newNode = new Node(degree);
        newNode->next = front;
        front = newNode;
    } 
    else {
        Node* current = front;
        while (current->next && current->next->degree >= degree) {
            if (current->degree == degree) {
                current->number++;
                return;
            }
            current = current->next;
        }
        if (current->degree == degree)
            current->number++;
        else {
            Node* newNode = new Node(degree);
            newNode->next = current->next;
            current->next = newNode;
        }
    }
}

void SortedQueue::print() const {
    Node* current = front;
    while (current) {
        for (int i = 0; i < current->number; i++) {
            printf("%d ", current->degree);
        }
        current = current->next;
    }
    printf("\n");
}

SortedQueue::~SortedQueue() {
    while (front) {
        Node* temp = front;
        front = front->next;
        delete temp;
    }
}

