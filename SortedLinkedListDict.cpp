#include "SortedLinkedListDict.hpp"
#include <iostream>

struct Node {
    int data;
    Node* next;
};

Node* head = nullptr;

void SortedLinkedListDict::insert(int value) {
    Node* newNode = new Node{value, nullptr};
    if (head == nullptr || value < head->data) {
        // insert at front if list is empty or value is smallest
        newNode->next = head;
        head = newNode;
        return;
    }

    Node* cur = head;
    while (cur->next != nullptr && cur->next->data < value) {
        cur = cur->next; // walk until the correct spot
    }

    newNode->next = cur->next; // link new node in
    cur->next = newNode;
}

bool SortedLinkedListDict::lookup(int value) const {
    Node* cur = head;
    while (cur != nullptr) {
        if (cur->data == value) return true; // found value
        if (cur->data > value) break; // stop early, list is sorted
        cur = cur->next;
    }
    return false;
}

void SortedLinkedListDict::remove(int value) {
    Node* cur = head;
    Node* prev = nullptr;

    while (cur != nullptr) {
        if (cur->data == value) {
            if (prev == nullptr) {
                head = cur->next; // removing head
            } else {
                prev->next = cur->next; // link around current
            }
            delete cur; // free memory
            return;
        }
        prev = cur;
        cur = cur->next; // advance pointers
    }
}