#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* next;
    node* prev;
    node(int v) : data(v), next(NULL), prev(NULL) {}
};

class deque {
    node* f;
    node* r;

public:
    deque() : f(NULL), r(NULL) {}

    void insf(int v) {
        node* n = new node(v);
        if (!f) {
            f = r = n;
        } else {
            n->next = f;
            f->prev = n;
            f = n;
        }
    }

    void insr(int v) {
        node* n = new node(v);
        if (!r) {
            f = r = n;
        } else {
            r->next = n;
            n->prev = r;
            r = n;
        }
    }

    void delf() {
        if (!f) {
            cout << "empty\n";
            return;
        }
        node* t = f;
        f = f->next;
        if (f) f->prev = NULL;
        else r = NULL;
        delete t;
    }

    void delr() {
        if (!r) {
            cout << "empty\n";
            return;
        }
        node* t = r;
        r = r->prev;
        if (r) r->next = NULL;
        else f = NULL;
        delete t;
    }

    void show() {
        node* t = f;
        while (t) {
            cout << t->data << " ";
            t = t->next;
        }
        cout << endl;
    }
};

int main() {
    deque q;
    q.insr(10);
    q.insr(20);
    q.insf(5);
    q.show();
    q.delf();
    q.show();
    q.insf(15);
    q.show();
    q.delr();
    q.show();
}
