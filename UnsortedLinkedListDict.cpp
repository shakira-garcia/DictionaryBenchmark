#include "UnsortedLinkedListDict.hpp"
#include <iostream>

void UnsortedLinkedListDict::insert(int value) {
    Node* newNode = new Node{value, head}; // new node points to current head
    head = newNode; // update head to new node
}

bool UnsortedLinkedListDict::lookup(int value) const {
    Node* cur = head;
    while (cur != nullptr) {
        if (cur->data == value) return true; // found the value
        cur = cur->next; // move to next node
    }
    return false; // not found
}

void UnsortedLinkedListDict::remove(int value) {
    Node* cur = head;
    Node* prev = nullptr;

    while (cur != nullptr) {
        if (cur->data == value) { // value found
            if (prev == nullptr) {
                head = cur->next; // removing head node
            } else {
                prev->next = cur->next; // bypass current node
            }
            delete cur; // free memory
            return;
        }
        prev = cur; // move prev forward
        cur = cur->next; // move cur forward
    }
}