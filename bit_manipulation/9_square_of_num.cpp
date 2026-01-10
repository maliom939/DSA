#include<bits/stdc++.h>
using namespace std;

// n = 2x, then n^2 = 4*x^2
// n = 2x + 1, then n^2 = 4x^2 + 4x + 1
// n=0, return 0

int square(int n){
    if(n==0){return 0;}

    int x = n>>1;
    if((n&1)==0){
        int tmp = square(x);
        return tmp<<2;
    }
    else{
        int tmp = square(x);
        tmp = tmp<<2;
        x = x<<2;
        return tmp+x+1;
    }
}

int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;
    cout<<"Square: "<<square(n)<<endl;
    return 0;
}