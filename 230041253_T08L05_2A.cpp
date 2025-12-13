#include<bits/stdc++.h>
using namespace std;

class node{
    public:
        int data;
        node* next;
        node(int x);
};

node::node(int x){
    data=x;
    next=nullptr;
}

class linkedlist{
    private:
        node* head;
        node* tail;
        int count;
    public:
        linkedlist();
        node* create_node(int x);
        void insert_back(int x);
        void rearrange_odd_even();
        void displayLL();
};

linkedlist::linkedlist(){
    head=nullptr;
    tail=nullptr;
    count=0;
}

node* linkedlist::create_node(int x){
    return new node(x);
}

void linkedlist::insert_back(int x){
    node* newnode=create_node(x);
    if(head==nullptr){
        head=newnode;
        tail=newnode;
        count++;
        return;
    }
    tail->next=newnode;
    tail=newnode;
    count++;
}

void linkedlist::rearrange_odd_even(){
    if(head==nullptr || head->next==nullptr) return;

    node* odd=head;
    node* even=head->next;
    node* even_head=even;

    while(even!=nullptr && even->next!=nullptr){
        odd->next=even->next;
        odd=odd->next;
        even->next=odd->next;
        even=even->next;
    }

    odd->next=even_head;
}

void linkedlist::displayLL(){
    node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
}

int main(){
    linkedlist ll;
    int op;
    while(cin>>op){
        if(op==-1) break;
        ll.insert_back(op);
    }
    ll.rearrange_odd_even();
    ll.displayLL();
    return 0;
}