#include<iostream>
using  namespace std;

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

    void popfront(){
        if(head == nullptr){
            cout<<"empty";
        }

        node* temp = head ;

        head = head -> next;
        temp-> next = nullptr;

        delete temp;
    }

    void popback(){
        if(head == nullptr){
            cout<<"empty";
        }

        node* temp = head ;
        while(temp->next != tail){
            temp = temp->next;
        }

        temp->next = nullptr;
        delete tail;
        tail = temp;
    }

    static node* mergelist(node* l1,node* l2){
        node dummy(0);
        node* tail = &dummy;

        while(l1 != nullptr && l2 != nullptr){
            if(l1->data <= l2->data){
                tail->next =l1;
                l1 = l1->next;
            }else{
                tail->next=l2;
                l2=l2->next;
            }

            tail = tail-> next;
        }
        if(l1 != nullptr) tail->next =l1;
        if(l2 != nullptr) tail->next =l2;
        return dummy.next;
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

    obj1.pushfront(4);
    obj1.pushfront(3);
    obj1.pushfront(2);
    obj1.pushfront(1);

    obj1.print();

    obj2.pushfront(4);
    obj2.pushfront(3);
    obj2.pushfront(2);
    obj2.pushfront(1);

    obj2.print();

    node* merged = list::mergelist(obj1.gethead() , obj2.gethead());

    node* temp = merged;

    cout<<"the final list is"<<endl;
    while(temp != NULL){
        cout << temp->data << " <=> ";
        temp = temp->next;
    }
}