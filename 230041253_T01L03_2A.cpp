#include<bits/stdc++.h>
using namespace std;

void circEnq(int queue[],int N,int &rear,int &count,int item){
    if(count==N){
        cout<<"Overflow"<<endl;
    } else{
        queue[rear]=item;
        rear=(rear+1)%N;
        count++;
    }
}

void circDeq(int &front,int &count,int N){
    if(count==0){
        cout<<"Underflow"<<endl;
    } else{
        front=(front+1)%N;
        count--;
    }
}
bool isEmpty(int count){
    if(count==0){
        return 1;
    }
    return 0;
}
bool isFull(int count,int N){
    if(count==N){
        return 1;
    }
    return 0;
}
bool size(int count){
    return count;
}

int samon(int queue[],int front){
    return queue[front];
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
            break;
        } else{
            switch(op){
                case 1:
                cin>>item;
                if(isFull(count,N)){
                    circEnq(queue,N,rear,count,item);
                } else{
                    circEnq(queue,N,rear,count,item);
                    cout<<"Enqueue : "<<item<<endl;
                }
                break;
                case 2:
                if(isEmpty(count)){
                    circDeq(front,count,N);
                } else{
                    int sorabo = samon(queue,front);
                    circDeq(front,count,N);
                    cout<<"Dequeue : "<<sorabo<<endl;
                }
                break;
                case 3:
                if(isEmpty(count)){
                    cout<<"isEmpty : True"<<endl;
                } else{
                    cout<<"isEmpty : False"<<endl;
                }
                break;
                case 4:
                if(isFull(count,N)){
                    cout<<"isFull : True"<<endl;
                } else{
                    cout<<"isFull : False"<<endl;
                }
                break;
                case 5:
                cout<<"Size : "<<count<<endl;
                break;
                case 6:
                cout<<"Front 1  "<<queue[front]<<endl;
                break;
                default:
                cout<<"Invalid Command!";
                break;
            }
        }
    }
    return 0;
}
