#include<iostream>
using namespace std;

class Node{
public:
    string url;
    Node* next;
    Node* prev;
    Node(string u):url(u),next(NULL),prev(NULL){}
};

class History{
    Node* cur;
public:
    History(string u){cur=new Node(u);}
    void visit(string u){
        Node* t=new Node(u);
        cur->next=NULL;
        t->prev=cur;
        cur->next=t;
        cur=t;
    }
    string back(int k){
        while(k>0 && cur->prev){cur=cur->prev;k--;}
        return cur->url;
    }
    string forward(int k){
        while(k>0 && cur->next){cur=cur->next;k--;}
        return cur->url;
    }
};

int main(){
    History h("leetcode.com");
    h.visit("google.com");
    h.visit("facebook.com");
    h.visit("youtube.com");
    cout<<h.back(1)<<endl;
    cout<<h.back(1)<<endl;
    cout<<h.forward(1)<<endl;
    h.visit("linkedin.com");
    cout<<h.forward(2)<<endl;
    cout<<h.back(2)<<endl;
    cout<<h.back(7)<<endl;
}
