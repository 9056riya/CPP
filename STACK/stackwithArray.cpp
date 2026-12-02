#include<bits/stdc++.h>
using namespace std;


class stackusingArr{
private:
    vector<int>v;
public:
    void push(int x){
      v.push_back(x);
    }
    void pop(){
        if(v.empty()){
          cout<<"stack is empty";
          return;
        }
       v.pop_back();
    }
    int size(){
      return v.size();
    }
    int top(){
        if(v.empty()){
          cout<<"stack is empty";
          return;
        }
        return v[v.size()-1];
    }


};

int main(){
    stackusingArr st;

    st.push(10);
    st.push(20);
    st.push(30);
    
    cout<<"before:"<<st.top()<<endl;
    st.pop();
    cout<<"after:"<<st.top()<<endl;
}