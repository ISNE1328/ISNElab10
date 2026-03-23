//680615028
#ifndef LIST_H
#define LIST_H

#include <iostream>
using namespace std;

template <class T>
class Node {
public:
    T info;
    Node<T> *next, *prev;
    Node() { next = prev = 0; }
    Node(T el, Node<T> *n = 0, Node<T> *p = 0) {
        info = el; next = n; prev = p;
    }
};

template <class T>
class List {
public:
    List() { head = tail = 0; }
    ~List() {
        while (!isEmpty()) headPop();
    }
    int isEmpty() { return head == 0; }

    void tailPush(T el) {
        if (tail != 0) {
            tail = new Node<T>(el, 0, tail);
            tail->prev->next = tail;
        } else head = tail = new Node<T>(el);
    }

    T headPop() {
        T el = head->info;
        Node<T> *tmp = head;
        if (head == tail) head = tail = 0;
        else {
            head = head->next;
            head->prev = 0;
        }
        delete tmp;
        return el;
    }

    void unique() {
        for (Node<T> *p = head; p != 0; p = p->next) {
            for (Node<T> *q = p->next; q != 0; ) {
                if (q->info == p->info) {
                    Node<T> *toDelete = q;
                    q->prev->next = q->next;
                    if (q->next != 0) q->next->prev = q->prev;
                    else tail = q->prev;
                    q = q->next;
                    delete toDelete;
                } else q = q->next;
            }
        }
    }

    void sort() {
        for (Node<T> *p = head; p != 0; p = p->next) {
            Node<T> *min = p;
            for (Node<T> *q = p->next; q != 0; q = q->next) {
                if (q->info < min->info) min = q;
            }

            T temp = p->info;
            p->info = min->info;
            min->info = temp;
        }
    }

    void display() {
        for (Node<T> *tmp = head; tmp != 0; tmp = tmp->next)
            cout << tmp->info << " ";
        cout << endl;
    }

private:
    Node<T> *head, *tail;
};

#endif