#include<bits/stdc++.h>
using namespace std;

int code(int x, int y, int l, int r){
    int i=l-1;
    int tmp=0;
    while(1<<i <=y && i<r){
        if(1<<i & y){
            tmp += (1<<i);
        }
        i++;
    }

    return x|tmp;
}

int main(){
    int x,y,l,r;
    cout<<"Enter x,y: ";
    cin>>x>>y;
    cout<<"Enter l,r: ";
    cin>>l>>r;
    cout<<"\nRes: "<<code(x,y,l,r)<<endl;
    return 0;
}