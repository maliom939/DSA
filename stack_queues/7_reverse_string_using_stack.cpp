#include<bits/stdc++.h>
using namespace std;

// Q - reverse string using stack

// main point is that string dtype auto add '\0' at end. but char arr dosent. so we have to add it manually
char* reverse(char *S, int len)
{
    char* ans = new char[len];
    stack<char> a;
    for(int i=0;i<len;i++){
        a.push(S[i]);
    }

    int k=0;
    while(!a.empty()){
        ans[k] = a.top();
        k++;
        a.pop();
    }
    ans[k] = '\0';
    return ans;
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}