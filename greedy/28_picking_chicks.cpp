#include<bits/stdc++.h>
using namespace std;

// logic- start frm end
// If any chick cant reach end, then include it in non_reach. non_reach stores count of chicks that cant reach.
// If any chick can reach, then check non_reach. since we are going frm end, non_reach would indicate how many chicks are in frnt of curr chick which cant reach b. So we have to swap these chicks.
//since we are asked to find atleast k chicks, k chicks are enough. SO find swaps needed till k chicks can reach 
int code(int n, int k, int b, int t, int loc[], int sp[]){
    int c=0;
    for(int i=0; i<n; i++){
        if(loc[i]+ sp[i]*t>=b){
            // cout<<"i:"<<i<<"  "<<loc[i]+ sp[i]*t<<endl;
            c++;
        }
    }
    // cout<<"\nCount: "<<c<<endl;
    if(c<k){return -1;}// if num of reachable chicks < k, then return -1

    int count=0;
    int min_swaps=0;
    int non_reach =0;

    for(int i=n-1; i>=0; i--){
        if(loc[i]+sp[i]*t<b){
            non_reach++;
        }
        else{
            min_swaps+= non_reach;
            count++;
            if(count==k){
                return min_swaps;
            }
        }
    }

    return min_swaps;
}

int main(){
    int x;
    cin>>x;
    int c=0;
    while(x>0){
        x--;
        c++;
        int n,b,k,t;
        cin>>n>>k>>b>>t;
        int tmp1[n], tmp2[n];
        for(int i=0; i<n; i++){
            cin>>tmp1[i];
        }
        for(int i=0; i<n; i++){
            cin>>tmp2[i];
        }

        int r = code(n,k,b,t, tmp1, tmp2);
        cout<<"Case #"<<c<<": ";
        if(r==-1){
            cout<<"IMPOSSIBLE"<<endl;
        }
        else{
            cout<<r<<endl;
        }
    }
    return 0;
}