#include<bits/stdc++.h>
using namespace std;

// Q - given a grid(1 based index), there are 'n' towers placed s.t no tower share a row or clmn. Find the largest uncovered area.

// Logic- sort the x-axis array and find max diff. sort the y-axis arr, and find max diff. Multiply the 2 max diff. (consider the boundaries also)
// U might think that sorting along x-axis  wont guarantee max area. But remember that a row spans over whole board. 
//Eg- Consider points a,b,c,d. a,b,c are close and theres large diff b/w c,d (we are considering diff b/w row values)(ignore boundaries for now). If u think that max area might exist b/w a,b or b,c; remember that the row of any of these points split all the areas a-b, b-c and c-d. Since the split decides the clmn length and it would be same for all area, the area with max width would result in max area.

int code(int w, int h, int n){
    vector<int> x;
    vector<int> y;
    x.push_back(0);
    y.push_back(0);
    for(int i=0; i<n; i++){
        int a,b;
        cin>>a>>b;
        x.push_back(a);
        y.push_back(b);
    }
    sort(x.begin(), x.end());
    sort(y.begin(), y.end());

    x.push_back(w+1);
    y.push_back(h+1);

    int max_x = -1, max_y=-1;
    for(int i=0; i<=n; i++){
        max_x = max(x[i+1]-x[i]-1, max_x);
        max_y = max(y[i+1]-y[i]-1, max_y);
    }

    return max_x * max_y;
}

int main(){
    int t;
    cin>>t;
    while(t>0){
        t--;
        int h,w,n;
        cin>>w>>h>>n;
        cout<<code(w,h,n)<<endl;
    }
    return 0;
}