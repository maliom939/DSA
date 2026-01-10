#include<bits/stdc++.h>
using namespace std;

int max_area_histogram(vector<int> arr, int m){
    stack<int> s;

    vector<int> prevs;

    for(int i=0; i<m; i++){
        if(s.empty()){
            prevs.push_back(-1);
        }
        else if(arr[s.top()]>=arr[i]){
            while(!s.empty() && arr[s.top()]>=arr[i]){
                s.pop();
            }
            if(s.empty()){
                prevs.push_back(-1);
            }
            else{
                prevs.push_back(s.top());
            }
        }
        else{
            prevs.push_back(s.top());
        }
        s.push(i);
    }

    while(!s.empty()){
        s.pop();
    }

    vector<int> nexts;

    for(int i=m-1; i>=0; i--){
        if(s.empty()){
            nexts.push_back(m);
        }
        else if(arr[s.top()]>=arr[i]){
            while(!s.empty() && arr[s.top()]>=arr[i]){
                s.pop();
            }
            if(s.empty()){
                nexts.push_back(m);
            }
            else{
                nexts.push_back(s.top());
            }
        }
        else{
            nexts.push_back(s.top());
        }
        s.push(i);
    }

    reverse(nexts.begin(),nexts.end());
    int max_area = 0;
    for(int i=0; i<m; i++){
        int area = (nexts[i]-prevs[i]-1)*arr[i];
        max_area = max(max_area, area);
    }

    return max_area;
}

int max_rect_area_binary_matrix(vector<vector<int>> arr, int n, int m){
    int max_area = max_area_histogram(arr[0], m);

    for(int i=1; i<n; i++){
        int curr_area = 0;
        for(int j=0; j<m; j++){
            if(arr[i][j]==1){
                arr[i][j] = 1+arr[i-1][j];
            }
        }
        curr_area = max_area_histogram(arr[i], m);
        cout<<"\ni:"<<i<<" curr_area: "<<curr_area;
        max_area = max(max_area, curr_area);
    }

    cout<<"\nmatrix:\n";
    for(int i=0; i<n; i++){
        cout<<i<<": ";
        for(int j=0; j<m; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;

    }
    return max_area;
}

int main(){
    int n,m;
    cout<<"Enter n, m: ";
    cin>>n>>m;
    vector<vector<int>> arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        vector<int> tmp;
        cout<<"\nEnter "<<m<<" elems in row "<<i+1<<": ";
        for(int j=0; j<m; j++){
            int x;
            cin>>x;
            tmp.push_back(x);
        }
        arr.push_back(tmp);
    }
    cout<<endl<<max_rect_area_binary_matrix(arr, n, m);
    //code(arr, n, m);
    return 0;
}