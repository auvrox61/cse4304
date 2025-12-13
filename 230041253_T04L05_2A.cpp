#include<bits/stdc++.h>
using namespace std;

class node{
    public:
        node* prev;
        int data;
        node* next;
        node(int x);
};

node::node(int x){
    prev=nullptr;
    data=x;
    next=nullptr;
}

class dlinkedlist{
    private:
        node* head;
        node* tail;
        int count;
    public:
        dlinkedlist();
        node* create_node(int x);
        void insert_back(int x);
        void delete_value(int x);
        void duplicate_elimination();
        void displayDLL();
};

dlinkedlist::dlinkedlist(){
    head=nullptr;
    tail=nullptr;
    count=0;
}

node* dlinkedlist::create_node(int x){
    return new node(x);
}

void dlinkedlist::insert_back(int x){
    node* newnode=create_node(x);
    if(head==nullptr){
        head=tail=newnode;
        count++;
        return;
    }
    newnode->prev=tail;
    tail->next=newnode;
    tail=newnode;
    count++;
}

void dlinkedlist::delete_value(int x){
    if(head==nullptr){
        return;
    }

    node* temp=head;

    while(temp!=nullptr && temp->data!=x){
        temp=temp->next;
    }

    if(temp==nullptr){
        return;
    }

    if(temp==head){
        head=temp->next;
        if(head!=nullptr){
            head->prev=nullptr;
        }else{
            tail=nullptr;
        }
    }
    else if(temp==tail){
        tail=temp->prev;
        tail->next=nullptr;
    }
    else{
        temp->prev->next=temp->next;
        temp->next->prev=temp->prev;
    }

    delete temp;
    count--;
}

void dlinkedlist::duplicate_elimination(){
    if(head==nullptr){
        return;
    }

    node* temp=head;

    while(temp!=nullptr && temp->next!=nullptr){
        if(temp->data==temp->next->data){
            delete_value(temp->next->data);
        }else{
            temp=temp->next;
        }
    }
}

void dlinkedlist::displayDLL(){
    node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main(){
    dlinkedlist dll;
    int op;
    while(1){
        cin>>op;
        if(op==-1){
            break;
        }
        dll.insert_back(op);
    }
    dll.duplicate_elimination();
    dll.displayDLL();
    return 0;
}