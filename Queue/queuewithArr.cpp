#include<bits/stdc++.h>
using namespace std;

class Queue{
private:
   int arr[100];
   int front,rear;
public:
    Queue(){
        front=-1;
        rear=-1;
    }
    void push(int x){
        arr[++rear]=x;
    }
    void pop(){
        if(rear==-1){
            cout<<"queue is empty";
            return;
        }
        arr[++front]=0;
    }
    int size(){
        return rear+1;
    }
    int peek(){
        if(rear==-1){
            cout<<"queue is empty";
            return;
        }
       return arr[front+1];
    }
    bool isempty(){
       return rear==-1;
    }
};