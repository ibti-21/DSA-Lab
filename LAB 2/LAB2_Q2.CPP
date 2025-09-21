#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;

    node(int val){
        data = val;
        next = nullptr;
    }
};

class list{
    private:
    node* head;
    node* tail;
    public:

    node* gethead(){
        return head;
    }

    list(){
        head = tail = nullptr;
    }

    void pushfront(int val){
        node* n = new node(val);

        if(head == nullptr){
            head = tail = n;
        }else{
            n->next = head;
            head = n;
        }
    }

    void pushback(int val){
        node* n = new node(val);

        if(head == nullptr){
            head = tail = n;
        }else{
            tail-> next = n;
            tail = n;
        }
    }

    node* deldup(node* head){
        node* current = head;

        while(current != NULL && current->next != NULL){
            if(current->data == current->next->data){
                node* dupnode = current->next;
                current->next = dupnode->next;
                delete dupnode;
            }else{
                current = current->next;
            }
        }
        return head;
    }

    void print(){
        node* temp = head;

        while(temp != nullptr){
            cout<<temp-> data << " <=> ";
            temp =temp -> next;
        }
        cout<<" NULL"<<endl;
    }
};

int main(){
    list obj1,obj2;

    obj1.pushfront(1);
    obj1.pushfront(3);
    obj1.pushfront(2);
    obj1.pushfront(3);
    cout<<"original list: "<<endl;
    obj1.print();

    node* head = obj1.deldup(obj1.gethead());
    obj1.print();
    node* printhead = obj1.gethead();

    cout<<printhead->data;
}
