#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int val) {
        data = val;
        next = NULL;
    }
};

class list {
    node* head;
    node* tail;

public:
    list() {
        head = tail = NULL;
    }

    void push_front(int val) {
        node* newnode = new node(val);

        if (head == NULL) {
            head = tail = newnode;
            return;
        } else {
            newnode->next = head;
            head = newnode;
        }
    }

    void pushback(int val){
        node *newnode = new node(val);

        if(head == NULL){
            head = tail = newnode;
        }else{
            tail->next = newnode;
            tail = newnode;
        }
    }

    void popfront(){
        if(head == NULL){
            cout<<"list is empty\n";
            return;
        }

        node *temp = head;
        head = head->next;
        temp->next = NULL;

        delete temp;
    }

    void popback(){
        if(head == NULL){
            cout<<"LIST IS EMPTY\n";
            return;
        }

        node *temp = head;
        while (temp->next != tail)
        {
            temp = temp->next;
        }

        temp->next = NULL;
        delete tail;
        tail = temp;
    }
    
    void printlist()
    {
        node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp= temp->next;   // 
        }
        cout << "NULL" << endl;
    }

    node* revlist(node* n){
        node* prev = nullptr;
        node* current = n;
        node* next = nullptr;

        while(current != nullptr){
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        return prev;
    }

    bool ispal(){
        if(head == nullptr){
            return true;
        }
        if(head->next == nullptr){
            return true;
        }

        node* slow = head;
        node* fast = head;

        while(fast != nullptr && fast->next != nullptr){
            slow = slow->next;
            fast = fast->next->next;
        }

        node* temp = slow->next;
        temp = this->revlist(temp);

        node* obj = head;

        while(temp != nullptr){
            if(obj->data != temp->data){
                return false;
            }

            obj = obj->next;
            temp = temp->next;
        }
        return true;
    }
};



int main(){
     list obj;
    obj.push_front(1);
    obj.push_front(2);
    obj.push_front(3);
    obj.push_front(2);
    obj.push_front(1);

    cout << "List: ";
    obj.printlist();

    if (obj.ispal()) {
        cout << "The list is a palindrome." << endl;
    } else {
        cout << "The list is NOT a palindrome." << endl;
    }
}