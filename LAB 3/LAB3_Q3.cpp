#include <iostream>
using namespace std;

class node {
public:
    int d;
    node* next;
    node* prev;
    node(int v) : d(v), next(NULL), prev(NULL) {}
};

class dll {
    node* h;
    node* t;

public:
    dll() : h(NULL), t(NULL) {}

    void insend(int v) {
        node* n = new node(v);
        if (!t) {
            h = t = n;
        } else {
            t->next = n;
            n->prev = t;
            t = n;
        }
    }

    node* geth() { return h; }

    void show() {
        node* x = h;
        while (x) {
            cout << x->d << " ";
            x = x->next;
        }
        cout << endl;
    }
};

int main() {
    dll l, m, n;

    for (int i = 2; i <= 10; i += 2) l.insend(i);
    for (int i = 1; i <= 9; i += 2) m.insend(i);

    cout << "L: "; l.show();
    cout << "M: "; m.show();

    node* x = l.geth();
    while (x) { n.insend(x->d); x = x->next; }
    x = m.geth();
    while (x) { n.insend(x->d); x = x->next; }

    cout << "N (L+M): "; n.show();
}
