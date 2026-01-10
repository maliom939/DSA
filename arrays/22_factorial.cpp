#include<bits/stdc++.h>
using namespace std;

void factorial(int n){
    vector<int> res;
    res.push_back(1);
    // if(n==0 || n==1){return res;}
    
    for(int i=2; i<=n; i++){
        long long int carry=0;
        for(int j=0; j<res.size(); j++){
            long long int prod = res[j]*i;
            prod += carry;
            res[j] = prod%10;
            carry = prod/10;
        }
        while(carry>0){
            res.push_back(carry%10);
            carry/=10;
        }
    }
    cout<<"\n"<<n<<"! = ";
    for(int i=res.size()-1; i>=0; i--){
        cout<<res[i];
    }
}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    // for(int i=0; i<=n; i++){
    //     factorial(i);
    // }
    factorial(n);
    return 0;
}