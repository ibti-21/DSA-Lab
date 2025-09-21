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

    void show() {
        node* x = h;
        while (x) {
            cout << x->d << " ";
            x = x->next;
        }
        cout << endl;
    }

    void sortdesc() {
        if (!h) return;
        bool sw;
        node* c;
        do {
            sw = false;
            c = h;
            while (c->next) {
                if (c->d < c->next->d) {
                    swap(c->d, c->next->d);
                    sw = true;
                }
                c = c->next;
            }
        } while (sw);
    }
};

int main() {
    dll n;

    n.insend(2);
    n.insend(4);
    n.insend(6);
    n.insend(8);
    n.insend(10);
    n.insend(1);
    n.insend(3);
    n.insend(5);
    n.insend(7);
    n.insend(9);

    cout << "Before sort: "; n.show();
    n.sortdesc();
    cout << "After sort (desc): "; n.show();
}
