#include<bits/stdc++.h>
using namespace std;

void max_heapify(int heap[],int heapSize,int k, int ageArray[]){
    int l=2*k;
    int r=2*k+1;
    int largest=k;

    if(l<=heapSize && ageArray[heap[l]] > ageArray[heap[k]])
        largest=l;

    if(r<=heapSize && ageArray[heap[r]] > ageArray[heap[largest]])
        largest=r;

    if(largest!=k){
        swap(heap[k],heap[largest]);
        max_heapify(heap,heapSize,largest, ageArray);
    }
}

void build_max_heap(int heap[],int &heapSize, int ageArray[]){
    for(int k=heapSize/2;k>=1;k--){
        max_heapify(heap,heapSize,k, ageArray);
    }
}

int heap_extract_max(int heap[],int &heapSize, int ageArray[]){
    if(heapSize==0){
        cout<<"Heap empty"<<endl;
        return -1;
    }
    int id=heap[1];      
    heap[1]=heap[heapSize];
    heapSize--;
    max_heapify(heap,heapSize,1, ageArray);
    return id;
}

void heap_max_insert(int heap[],int &heapSize,int id, int ageArray[]){
    heapSize++;
    heap[heapSize]=id;
    int i = heapSize;
    while(i>1 && ageArray[heap[i/2]] < ageArray[heap[i]]){
        swap(heap[i],heap[i/2]);
        i=i/2;
    }
}

void unit_output(string name,int age,string house){
    cout<<"Name : "<<name<<", Age : "<<age<<", House : "<<house<<endl;
}

int main(){
    string name;
    int age;
    string house;
    int heapSize=0;
    int heap[101];
    string nameArray[101];
    int ageArray[101];
    string houseArray[101];
    int count=0;
    char op;

    while(1){
        cin>>op;
        if(op=='X'){
            cout<<"Terminating from the program"<<endl;
            break;
        }
        if(op=='I'){
            cin.ignore();                 
            getline(cin,name);       
            cin>>age>>house;
            count++;
            nameArray[count]=name;
            ageArray[count]=age;
            houseArray[count]=house;
            heap_max_insert(heap,heapSize,count,ageArray);
        }
        else if(op=='S'){
            int id=heap_extract_max(heap,heapSize,ageArray);
            if(id!=-1)
                unit_output(nameArray[id],ageArray[id],houseArray[id]);
        }
        else{
            cout<<"Invalid command!"<<endl;
        }
    }
    return 0;
}