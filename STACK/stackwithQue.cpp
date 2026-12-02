#include<bits/stdc++.h>
using namespace std;
/*  using one stack only
    void push(int x) {
        q.push(x);

        int n = q.size();

        // Move all previous elements behind x
        for (int i = 0; i < n - 1; i++) {
            q.push(q.front());
            q.pop();
        }
    }
*/
class Stack{
private:
    queue<int>q1,q2;
public:
    Stack(){}
    void push(int x){
        while(!q1.empty()){
            q2.push(q1.front());
            q1.pop();
        }
        q1.push(x);
        while(!q2.empty()){
            q1.push(q2.front());
            q2.pop();
        }
    }

    void pop(){
       if(q1.empty()){
            cout<<"stack is empty";
            return;
        }
        q1.pop();
    }
    int size(){
     return q1.size();
    }
    int top(){
        if(q1.empty()){
            cout<<"stack is empty";
            return -1;
        }
        return q1.front();
    }
};

int main(){
   Stack st;

    st.push(10);
    st.push(20);
    st.push(30);

    cout << st.top() << endl;  // 30

    st.pop();

    cout << st.top() << endl;  // 20

    cout << st.size() << endl; // 2
}