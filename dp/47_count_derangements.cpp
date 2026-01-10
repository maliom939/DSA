#include<bits/stdc++.h>
using namespace std;

// Q - A Derangement is a permutation of n elements, such that no element appears in its original position

// Consider 1st elem. let it be in pos i. then
    // elem i can be in pos 1. thus we get derange(n-2)
    // elem i can be in pos other than 1. so its basically derange(n-1) as we leave aside 1 elem

// thus derange(n) = (n-1)[derange(n-1)+derange(n-2)]. Since i can have n-1 values. Thus multiply by n-1
int code(int n){
    int prev = 0;
    int curr = 1;
    int next = curr;

    for(int i=3; i<=n; i++){
        next = (i-1)* (curr+prev);
        prev = curr;
        curr = next;
    }
    return next;
}

int main(){
    int s;
    cout<<"Enter n: ";
    cin>>s;
    //getline(cin, s);
    //cout<<code(s);
    cout<<"\nDerangements: "<<code(s);
    return 0;
}