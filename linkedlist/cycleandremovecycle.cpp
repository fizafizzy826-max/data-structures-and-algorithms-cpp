
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }

    ~Node() {
        if (next != NULL) {
            delete next;
            next = NULL;
        }
    }
};

class List {
public:
    Node* head;
    Node* tail;

    List() {
        head = tail = NULL;
    }

    // Push Front
    void pushfront(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = tail = newNode;
        }
        else {
            newNode->next = head;
            head = newNode;
        }
    }

    // Push Back
    void pushback(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    ~List() {
        if (head != NULL) {
            delete head;
            head = NULL;
            tail = NULL;
        }
    }
};

// Print List
void printList(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

// Remove Cycle
void removeCycle(Node* head) {
    bool isCycle = false;

    Node* slow = head;
    Node* fast = head;

    // Detect cycle
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            isCycle = true;
            break;
        }
    }

    if (!isCycle) {
        cout << "No cycle found" << endl;
        return;
    }

    // Find starting point of cycle
    slow = head;
    Node* prev = NULL;

    while (slow != fast) {
        slow = slow->next;
        prev = fast;
        fast = fast->next;
    }

    // Handle cycle starting at head
    if (prev == NULL) {
        prev = fast;
        while (prev->next != fast) {
            prev = prev->next;
        }
    }

    // Remove cycle
    prev->next = NULL;

    cout << "Cycle removed" << endl;
}

int main() {
    List ll;

    ll.pushback(10);
    ll.pushback(20);
    ll.pushback(30);
    ll.pushback(40);

    // Manually create a cycle for testing
    ll.tail->next = ll.head->next;

    removeCycle(ll.head);

    printList(ll.head);

    return 0;
}
