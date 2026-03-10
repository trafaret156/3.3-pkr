#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

struct Node {
    int data;
    Node* next;
    Node* prev;
};

void pushBack(Node*& head, Node*& tail, int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = nullptr;
    newNode->prev = nullptr;

    if (head == nullptr) {
        head = tail = newNode;
    }
    else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}

bool isNonDecreasing(Node* head) {
    if (head == nullptr || head->next == nullptr) return true;

    Node* current = head;
    while (current->next != nullptr) {
        if (current->data > current->next->data) {
            return false; 
        }
        current = current->next;
    }
    return true;
}

void clearList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

namespace UnitTest1
{
    TEST_CLASS(SortTests)
    {
    public:

        TEST_METHOD(TestNonDecreasingTrue)
        {
            Node* head = nullptr;
            Node* tail = nullptr;

            pushBack(head, tail, 1);
            pushBack(head, tail, 2);
            pushBack(head, tail, 2);
            pushBack(head, tail, 3);

            Assert::IsTrue(isNonDecreasing(head));

            clearList(head);
        }

        TEST_METHOD(TestNonDecreasingFalse)
        {
            Node* head = nullptr;
            Node* tail = nullptr;

            pushBack(head, tail, 1);
            pushBack(head, tail, 5);
            pushBack(head, tail, 2);

            Assert::IsFalse(isNonDecreasing(head));

            clearList(head);
        }

        TEST_METHOD(TestEmptyAndSingle)
        {
            Node* head = nullptr;
            Node* tail = nullptr;

            Assert::IsTrue(isNonDecreasing(head));

            pushBack(head, tail, 10);
            Assert::IsTrue(isNonDecreasing(head));

            clearList(head);
        }
    };
}