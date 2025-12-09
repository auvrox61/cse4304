#include<bits/stdc++.h>
using namespace std;

void push_back(int queue[],int N,int &rear,int &count,int item){
    if(count==N){
        cout<<"Overflow"<<endl;
    } else{
        queue[rear]=item;
        rear=(rear+1)%N;
        count++;
    }
}

void pop_front(int &front,int &count,int N){
    if(count==0){
        cout<<"Underflow"<<endl;
    } else{
        front=(front+1)%N;
        count--;
    }
}

void pop_back(int queue[],int &front,int &count,int N){
	front=(front-1)%N;
    count--;
}

void push_front(int queue[],int &rear, int &count, int item, int N){
    rear=(rear+1)%N;
    count++;
}

bool size(int count){
    return count;
}

int main(){
	int N;
	cin>>N;
	int queue[N];
	int front=0;
	int rear=0;
	int count=0;
	int item;
    int op;
    while(1){
        cin>>op;
        if(op==-1){
            
        }
    }
	return 0;
}