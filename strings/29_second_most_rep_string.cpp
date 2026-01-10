#include<bits/stdc++.h>
using namespace std;

// Q - Given a sequence of strings, the task is to find out the second most repeated (or frequent) string in the given sequence.

string secFrequent (string arr[], int n){
    unordered_map<string, int> m;
    int max1=0, max2=0;
    string m1="", m2="";
    for(int i=0; i<n; i++){
        if(m.find(arr[i]) == m.end()){
            m[arr[i]] = 0;
        }
        m[arr[i]]++;
        if(m[arr[i]] > max1){
            if(arr[i].compare(m1)==0){
                max1++;
            }
            else{
                max2 = max1;
                m2 = m1;
                max1 = m[arr[i]];
                m1 = arr[i];
            }
            
        }
        else if(m[arr[i]] > max2){
            if(arr[i].compare(m2)==0){
                max2++;
            }
            else{
                m2 = arr[i];
                max2 = m[arr[i]];
            }
            
        }
    }
    
    return m2;
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    string arr[n];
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