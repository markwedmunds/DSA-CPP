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
        Node* temp = head;
        while (temp) {
            cout << temp->value << endl;
            temp = temp->next;
        }
    }

    // Node 0 <- Head
    // Node 1
    // Node 2 <- Tail -> Next 3
    // Node 3 -> Tail

    void append(int value) {
        Node* newNode = new Node(value);
        if (length == 0) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
        length++;
    }

    // Node 0 <- Head -> Tail
    // Node 1
    // Node 2
    // Node 3
    // Node 4 <- Tail -> Head

    void reverse() {
        Node* temp = head;
        head = tail;
        tail = temp;
        Node* after = nullptr;
        Node* before = nullptr;
        for (int i = 0; i < length; i++) {
            after = temp->next;
            temp->next = before;
            before = temp;
            temp = after;
        }
    }
};

int main() {
    LinkedList* ll = new LinkedList(1);
    ll->append(2);
    ll->append(3);
    ll->append(4);
    ll->append(5);
    ll->reverse();
    ll->printList();
}
