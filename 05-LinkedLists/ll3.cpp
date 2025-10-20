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
        Node* temp = head;
        for (int i = 0; i < index; i++) {
            temp = temp->next;
        }
        return temp;
    }

    bool set(int index, int value) {
        if (index < 0 || index >= length) return false;

        Node* temp = head;
        for (int i = 0; i < index; i++) {
            temp = temp->next;
        }

        temp->value = value;

        return true;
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

    // Node 0 -> Next
    // Node 0 <- Head ^
    // Node 1
    // Node 2 <- Tail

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

    // Node 0 <- Head
    // Node 1 -> Next
    // Node 2!
    // Node 2(3)
    // Node 3(4) <- Tail

    void insert(int index, int value) {
        if (index < 0 || index >= length) return;

        if (index == 0) {
            prepend(value);
            return;
        }

        if (index == length - 1) {
            append(value);
            return;
        }

        Node* newNode = new Node(value);
        Node* temp = head;
        Node* prev = head;
        for (int i = 0; i < index; i++) {
            prev = temp;
            temp = temp->next;
        }
        prev->next = newNode;
        newNode->next = temp;
        length++;
    }

    // Node 0 <- Head
    // Node 1 -> Next (3)
    // Node 2 -> delete
    // Node 3
    // Node 4 <- Tail

    void deleteNode(int index) {
        if (index < 0 || index >= length) return;

        if (index == 0) {
            deleteFirst();
            return;
        }

        if (index == length - 1) {
            deleteLast();
            return;
        }

        Node* prev = head;
        Node* temp = head;
        for (int i = 0; i < index; i++) {
            prev = temp;        // Node 1
            temp = temp->next;  // Node 2
        }
        prev->next = temp->next;
        delete temp;
    }

    void deleteFirst() {
        if (length == 0) return;
        Node* temp = head;
        if (length == 1) {
            head = nullptr;
            tail = nullptr;
        } else {
            head = head->next;
        }
        delete temp;
        length--;
    }

    void deleteLast() {
        if (length == 0) return;
        Node* temp = head;
        if (length == 1) {
            head = nullptr;
            tail = nullptr;
        } else {
            Node* pre = head;
            while (temp->next) {
                pre = temp;
                temp = temp->next;
            }
            tail = pre;
            tail->next = nullptr;
        }
        delete temp;
        length--;
    }

    // Node 0 <- Head -> Tail -> nullptr
    // Node 1 -> Next 0
    // Node 2 -> Next 1
    // Node 3 -> Next 2
    // Node 4 <- Tail -> Head -> Next 3

    void reverse() {
        Node* temp = head;
        head = tail;
        tail = temp;
        Node* after = temp->next;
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
    // ll->deleteNode(2);
    // ll->insert(0, 3);
    // ll->set(4, 10);
    ll->printList();
}
