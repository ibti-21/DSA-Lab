#include <iostream>
using namespace std;

class node {
public:
    int val;
    node* next;
    node(int v) : val(v), next(NULL) {}
};

class cqueue {
    node* f;
    node* r;

public:
    cqueue() : f(NULL), r(NULL) {}

    void enq(int v) {
        node* n = new node(v);
        if (!f) {
            f = r = n;
            r->next = f;
        } else {
            r->next = n;
            r = n;
            r->next = f;
        }
    }

    void deq() {
        if (!f) {
            cout << "empty\n";
            return;
        }
        if (f == r) {
            delete f;
            f = r = NULL;
        } else {
            node* t = f;
            f = f->next;
            r->next = f;
            delete t;
        }
    }

    void show() {
        if (!f) {
            cout << "empty\n";
            return;
        }
        node* t = f;
        do {
            cout << t->val << " ";
            t = t->next;
        } while (t != f);
        cout << endl;
    }
};

int main() {
    cqueue q;
    q.enq(1100);
    q.enq(1200);
    q.enq(1300);
    q.show();
    q.deq();
    q.show();
    q.enq(50);
    q.show();
}
