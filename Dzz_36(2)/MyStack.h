#pragma once
#include <iostream>

using std::cout;
using std::endl;

namespace myStack {

    template <typename T>
    class Node {
    public:
        T data;
        Node* next;
        Node* prev;

        Node(T v) : data(v), next(nullptr), prev(nullptr) {}
    };

    template <typename U>
    class Stack {
        Node<U>* head;
        Node<U>* tail;

    public:
        Stack() : head(nullptr), tail(nullptr) {}

        ~Stack() {
            while (!isEmpty())
                pop_back();
        }

        bool isEmpty() const {
            return head == nullptr;
        }

        U top() const {
            if (isEmpty()) throw "Стек порожній!";
            return tail->data;
        }

        void push_back(U value) {
            Node<U>* node = new Node<U>(value);

            if (isEmpty()) {
                head = tail = node;
            }
            else {
                tail->next = node;
                node->prev = tail;
                tail = node;
            }
        }

        void pop_back() {
            if (isEmpty()) throw "Стек порожній!";

            if (head == tail) {
                delete tail;
                head = tail = nullptr;
            }
            else {
                Node<U>* prevNode = tail->prev;
                delete tail;
                tail = prevNode;
                tail->next = nullptr;
            }
        }

        void showStack() const {
            if (isEmpty()) {
                cout << "Стек пустий!\n";
                return;
            }

            Node<U>* p = head;
            while (p) {
                cout << p->data << " ";
                p = p->next;
            }
            cout << endl;
        }
    };
}
