#include<bits/stdc++.h>
using namespace std;

class mystack{
    int tp;
    int maxsize;
    int *st;

    public:
    mystack(int size){
        maxsize = size;
        st = new int[maxsize];
        tp=-1;
    }

    void push(int x){
        if(tp==maxsize){
            cout<<"Stack is full. Cant add\n";
        }
        else{
            tp++;
            st[tp] = x;
        }
    }

    int top(){
        if(tp==-1){
            cout<<"Empty stack. Returned -1\n";
            return -1;
        }
        else{
            return st[tp];
        }
    }

    void pop(){
        if(tp==-1){
            cout<<"Empty stack\n";
        }
        else{
            tp--;
        }
    }
};

int main(){
    mystack st(5);
    for(int i=0; i<7; i++){
        st.push(i);
    }

    for(int i=0; i<7; i++){
        st.pop();
    }
    return 0;
}