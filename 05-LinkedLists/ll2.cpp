#include <iostream>

using namespace std;

class Node {
   public:
    int value;
    Node* next;

    Node(int value) {
        this->value = value;
    }
};

class LinkedList {
   private:
    Node* head;
    Node* tail;
    int length;

   public:
    LinkedList(int value) {
        Node* newNode = new Node(value);
        head = newNode;
        tail = newNode;
        length = 1;
    }

    ~LinkedList() {
        Node* temp = head;
        while (head) {
            head = head->next;
            delete temp;
            temp = head;
        }
    }

    void printList() {
        }
};
