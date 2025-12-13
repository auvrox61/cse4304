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
        void push(int x);
        void pop();
        bool isEmpty();
        int display_size();
        node* headVal();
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

void linkedlist::push(int x){
    node* newnode=create_node(x);
    if(head==nullptr){
        head=newnode;
        tail=newnode;
        count++;          
        return;
    } 
    newnode->next=head;
    head=newnode;
    count++;
}

void linkedlist::pop(){
    if(head==nullptr) return;
    node* del=head;
    head=head->next;
    delete del;
    count--;
    if(head==nullptr) tail=nullptr;
}

int linkedlist::display_size(){
    return count;
}

bool linkedlist::isEmpty(){
    return count==0;
}

node* linkedlist::headVal(){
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
    linkedlist ll;
    int n;
    cin>>n;
    int op;
    while(1){
        cin>>op;
        if(op==-1){
            break;
        }
        switch(op){
            case 1:
            int x;
            int f=ll.display_size();
            if(f==n){
                cout<<"Overflow"<<endl;
                break;
            } else{
                cin>>x;
                ll.push(x);
                ll.displayLL();
                break;
            }
            case 2:
            if(ll.isEmpty()){
                cout<<"Underflow"<<endl;
                break;
            } else{
                ll.pop();
                ll.displayLL();
                break;
            }
            case 3:
            cout<<(ll.isEmpty() ? "true" : "false")<<endl;
            break;
            case 4:
            cout<<(ll.display_size()==n ? "true" : "false")<<endl;
            break;
            case 5:
            cout<<ll.display_size()<<endl;
            break;
            case 6:
            {
                node* y=ll.headVal();
                if(y!=nullptr)
                    cout<<y->data<<endl;
                else
                    cout<<"Stack is empty"<<endl;
            }
            break;
            default:
            cout<<"The system has encountered an error"<<endl;
            break;
        }
    }
    return 0;
}