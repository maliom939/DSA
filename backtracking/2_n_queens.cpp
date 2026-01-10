#include<bits/stdc++.h>
using namespace std;

vector<vector<pair<int, int>>> final;

bool not_diagonal(vector<pair<int, int>> selected, int r, int c){
    for(int i=0; i<selected.size(); i++){
        if(abs(selected[i].first-r) == abs(selected[i].second-c)){
            return false;
        }
    }
    return true;
}

void code(int n, int c, set<int> rows, vector<pair<int, int>> selected){
    if(c==n-1){
        for(int i=0; i<n; i++){
            if(rows.find(i) == rows.end() && not_diagonal(selected, i, c)){
                selected.push_back({i, c});
                final.push_back(selected);
                selected.pop_back();
            }
        }
    }
    else{
        for(int i=0; i<n; i++){
            if(rows.find(i) == rows.end() && not_diagonal(selected, i, c)){
                selected.push_back({i, c});
                rows.insert(i);
                code(n, c+1, rows, selected);
                rows.erase(i);
                selected.pop_back();
            }
        }
    }
}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    set<int> rows;
    vector<pair<int, int>> selected;
    code(n, 0, rows, selected);

    cout<<"\nOutputs\n";
    for(int i=0; i<final.size(); i++){
        cout<<"Soln "<<i+1<<endl;
        for(int j=0; j<final[i].size(); j++){
            cout<<"("<<final[i][j].first<<", "<<final[i][j].second<<")\n";
        }
        cout<<endl;
    }
    return 0;
}