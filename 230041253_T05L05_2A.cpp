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
        node* headVal();
        void insert_back(int x);
        int display_size();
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

node* linkedlist::headVal(){
    return head;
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

int linkedlist::display_size(){
    return count;
}

void linkedlist::displayLL(){
    node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main(){
    linkedlist ll1,ll2,lli;
    int op;
    while(1){
        cin>>op;
        if(op==-1){
            break;
        }
        ll1.insert_back(op);
    }
    while(1){
        cin>>op;
        if(op==-1){
            break;
        }
        ll2.insert_back(op);
    }
    node* n1=ll1.headVal();
    node* n2=ll2.headVal();
    while(n1!=nullptr){
        while(n2!=nullptr){
            if(n1->data==n2->data){
                lli.insert_back(n1->data);
                break;
            }
            n2=n2->next;
        }
        n1=n1->next;
    }
    lli.displayLL();
    return 0;
}