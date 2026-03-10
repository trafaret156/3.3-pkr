#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
    Node* prev;
};

Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr; 
    newNode->prev = nullptr; 
    return newNode;
}

void pushBack(Node*& head, Node*& tail, int value) {
    Node* newNode = createNode(value);
    if (!head) {
        head = tail = newNode;
    }
    else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}

void printList(Node* head) {
    Node* temp = head;
    while (temp) {
        cout << temp->data << (temp->next ? " <-> " : "");
        temp = temp->next;
    }
    cout << endl;
}

bool isNonDecreasing(Node* head) {
    if (!head || !head->next) return true;
    Node* current = head;
    while (current->next) {
        if (current->data > current->next->data) {
            return false;
        }
        current = current->next;
    }
    return true;
}

int main() {
    Node* head = nullptr;
    Node* tail = nullptr;
    int n, val;

    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter value " << i + 1 << ": ";
        cin >> val;
        pushBack(head, tail, val);
    }

    cout << "\nList: ";
    printList(head);

    if (isNonDecreasing(head)) {
        cout << "Result: Sorted (Non-decreasing)" << endl;
    }
    else {
        cout << "Result: Not sorted" << endl;
    }

    return 0;
}