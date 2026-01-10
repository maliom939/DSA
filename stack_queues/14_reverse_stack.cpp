#include<bits/stdc++.h>
using namespace std;

void insert_bottom(stack<int> &st, int x){
    if(st.empty()){
        st.push(x);
    }   
    else{
        int tmp = st.top();
        st.pop();
        insert_bottom(st, x);
        st.push(tmp);
    }
}

// reverse stack without curr elem. Then insert it at end
void reverse_stack(stack<int> &st){
    if(!st.empty()){
        int tmp = st.top();
        st.pop();
        reverse_stack(st);
        insert_bottom(st, tmp);
    }
}

void print_stack(stack<int> st){
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;
}

int main(){
    // int n;
    // //cout<<"Enter n: ";
    // cin>>n;
    // int arr[n];
    // //cout<<"Enter array elems: ";
    // for(int i=0; i<n; i++){
    //     cin>>arr[i];
    // }

    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);

    print_stack(st);

    reverse_stack(st);

    print_stack(st);

    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}