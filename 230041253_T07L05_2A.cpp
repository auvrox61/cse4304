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
        int maxSize;
    public:
        linkedlist(int n);
        node* create_node(int x);
        void EnQueue(int x);
        void DeQueue();
        bool isEmpty();
        bool isFull();
        int display_size();
        node* frontVal();
        void displayLL();
};

linkedlist::linkedlist(int n){
    head=nullptr;
    tail=nullptr;
    count=0;
    maxSize=n;
}

node* linkedlist::create_node(int x){
    return new node(x);
}

void linkedlist::EnQueue(int x){
    if(isFull()){
        cout<<"Overflow"<<endl;
        return;
    }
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

void linkedlist::DeQueue(){
    if(isEmpty()){
        cout<<"Underflow"<<endl;
        return;
    }
    node* del=head;
    head=head->next;
    delete del;
    count--;
    if(head==nullptr) tail=nullptr;
}

bool linkedlist::isEmpty(){
    return count==0;
}

bool linkedlist::isFull(){
    return count==maxSize;
}

int linkedlist::display_size(){
    return count;
}

node* linkedlist::frontVal(){
    return head;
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
    int N;
    cin>>N;
    linkedlist q(N);
    int op;
    while(1){
        cin>>op;
        if(op==-1) break;
        switch(op){
            case 1:
            {
                int x;
                cin>>x;
                q.EnQueue(x);
                q.displayLL();
            }
            break;
            case 2:
            q.DeQueue();
            q.displayLL();
            break;
            case 3:
            cout<<(q.isEmpty() ? "true" : "false")<<endl;
            break;
            case 4:
            cout<<(q.isFull() ? "true" : "false")<<endl;
            break;
            case 5:
            cout<<q.display_size()<<endl;
            break;
            case 6:
            {
                node* f=q.frontVal();
                if(f!=nullptr) cout<<f->data<<endl;
                else cout<<"Queue is empty"<<endl;
            }
            break;
            default:
            cout<<"The system has encountered an error"<<endl;
            break;
        }
    }
    return 0;
}