//Given an array of numbers, arrange them in a way that yields the largest value. For example, if the given numbers are {54, 546, 548, 60}, the arrangement 6054854654 gives the largest value. And if the given numbers are {1, 34, 3, 98, 9, 76, 45, 4}, then the arrangement 998764543431 gives the largest value.

#include<bits/stdc++.h>
using namespace std;

// Given two numbers X and Y, how should myCompare() decide which number to put first – we compare two numbers XY (Y appended at the end of X) and YX (X appended at the end of Y). If XY is larger, then X should come before Y in output, else Y should come before.
bool compare(string x, string y){
    string xy = x.append(y);
    string yx = y.append(x);

    return xy.compare(yx)==1;
}

void code(vector<string>arr, int n){
    sort(arr.begin(), arr.end(), compare);

    string res="";
    for(auto i: arr){
        res = res + i;
    }
    cout<<"\nAns: "<<res<<endl;
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    vector<string>arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        string x;
        cin>>x;
        arr.push_back(x);
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    code(arr, n);
    return 0;
}