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
        while (temp != nullptr) {
            cout << temp->value << endl;
            temp = temp->next;
        }
    }

    void getHead() {
        cout << "Head: " << head->value << endl;
    }

    void getTail() {
        cout << "Tail: " << tail->value << endl;
    }

    void getLength() {
        cout << "Length: " << length << endl;
    }

    Node* get(int index) {
        if (index < 0 || index >= length) return nullptr;
        Node* tmp = head;
        for (int i = 0; i < index; i++) {
            tmp = tmp->next;
        }
        return tmp;
    }

    bool set(int index, int value) {
        }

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

    void prepend(int value) {
        Node* newNode = new Node(value);
        if (length == 0) {
            head = newNode;
            tail = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        }
        length++;
    }

    void insert(int index, int value) {}

    void deleteFirst() {
        if (length == 0) return;
        Node* tmp = head;
        if (length == 1) {
            head = nullptr;
            tail = nullptr;
        } else {
            head = head->next;
        }
        delete tmp;
        length--;
    }

    void deleteLast() {
        if (length == 0) return;

        Node* tmp = head;

        if (length == 1) {
            head = nullptr;
            tail = nullptr;
        } else {
            Node* pre = head;

            while (tmp->next) {
                pre = tmp;
                tmp = tmp->next;
            }
            tail = pre;
            tail->next = nullptr;
        }

        delete tmp;
        length--;
    }
};

int main() {
    LinkedList* myLinkedList = new LinkedList(0);
    myLinkedList->append(1);
    myLinkedList->append(2);
    myLinkedList->append(3);

    cout << myLinkedList->get(2)->value;
}
