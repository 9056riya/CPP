#include<bits/stdc++.h>
using namespace std;


class stackusingArr{
private:
    int arr[100];
    int top;
    int capacity;
public:
    stackusingArr(int n){
        top=-1;
        capacity=n;
    }
    
    void push(int x){
        if(top==capacity-1){
            cout<<"stack is full"<<endl;
            return;
        }
        arr[++top]=x;
    }
    void pop(){
        if(top==-1){
            cout<<"stack is empty"<<endl;
            return;
        }
        arr[top]=0;
        top--;
    }
    int peek(){
        if(top==-1){
            cout<<"stack is empty"<<endl;
            return -1;
        }
        arr[top];
    }
    int size(){
        return top+1;
    }
};
int main(){
stackusingArr st(5);
    
    cout<<"size:"<<st.size()<<endl;
    st.pop();
    st.push(10);
    st.push(20);
    st.push(30);
    
    cout<<"before:"<<st.peek()<<endl;
    st.pop();
    cout<<"after:"<<st.peek()<<endl;
    st.push(5);
    st.push(4);
    st.push(3);
    st.push(9);

}