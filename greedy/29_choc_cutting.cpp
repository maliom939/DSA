#include<bits/stdc++.h>
using namespace std;

// Q - we are given a m*n cardboard. we want to cut it along the (m-1) and (n-1) edges till we get m*n seperate squares. 
//for cutting along a horizontal edge- cost = cost of cutting along that edge * num of vertical pieces that we want to cut 
//for cutting along a vertical edge- cost = cost of cutting along that edge * num of horiz pieces that we want to cut 
// minimize this cost

// logic - since cost of cutting along an edges depends upon num of pieces of opp direction, its better to 1st cut along the costlier edges

long long int code(int horiz[], int vert[], int m, int n){
    int h_cuts = 1, v_cuts=1;
    sort(horiz, horiz+m, greater<int>());
    sort(vert, vert+n, greater<int>());
    int i=0, j=0;
    long long int cost=0;
    while(i<m && j<n){
        if(horiz[i]>=vert[j]){
            cost+=horiz[i]*v_cuts;
            h_cuts++;
            i++;
        }
        else{
            cost+=vert[j]*h_cuts;
            v_cuts++;
            j++;
        }
    }

    while(i<m){
        cost+=horiz[i]*v_cuts;
        h_cuts++;
        i++;
    }
    while(j<n){
        cost+=vert[j]*h_cuts;
        v_cuts++;
        j++;
    }
    return cost;
}

int main(){
    int t;
    cin>>t;
    while(t>0){
        t--;
        int m,n;
        cin>>m>>n;
        int hor[m-1], vert[n-1];
        for(int i=0; i<m-1; i++){
            cin>>hor[i];
        }
        for(int i=0; i<n-1; i++){
            cin>>vert[i];
        }
        cout<<code(hor, vert, m-1, n-1)<<endl;
    }
    return 0;
}