#include<bits/stdc++.h>
using namespace std;
typedef pair<int, int> pi;

void print_path(map<pi, pi> path, pi curr){
    if(curr.first==0 && curr.second==0){
        cout<<0<<" "<<0<<endl;
        return;
    }
    print_path(path, path[curr]);

    cout<<curr.first<<" "<<curr.second<<endl;
}

void bfs(int a, int b, int target){
    map<pi, int> visit;
    bool is_solvable = false;
    queue<pi> q;

    map<pi, pi> path;

    q.push({0,0});

    while(!q.empty()){
        pi t = q.front();
        q.pop();
        if(visit[t]==1){
            continue;
        }

        if(t.first>a || t.second>b || t.first<0 || t.second<0){
            continue;
        }

        visit[{t.first, t.second}] = true;

        if(t.first==target || t.second==target){
            print_path(path, t);

            if(t.first==target){
                if(t.second!=0){
                    cout<<t.first<<" "<<t.second<<endl;
                }
                cout<<t.first<<" 0"<<endl;
            }
            else{
                if(t.first!=0){
                    cout<<t.first<<" "<<t.second<<endl;
                }
                cout<<"0 "<<t.second<<endl;
            }

            return;
        }
        // fill jug1
        if(visit[{a, t.second}] != 1){
            q.push({a, t.second});
            path[{a, t.second}] = t;
        }

        // fill jug2
        if(visit[{t.first, b}] != 1){
            q.push({t.first, b});
            path[{t.first, b}] = t;
        }

        // empty jug1
        if(visit[{0, t.second}] != 1){
            q.push({0, t.second});
            path[{0, t.second}] = t;
        }

        // empty jug2
        if(visit[{t.first, 0}] != 1){
            q.push({t.first, 0});
            path[{t.first, 0}] = t;
        }

        //transfer jug2 into jug1
        int gap = a-t.first;
        if(t.second>gap){
            int remain = t.second-gap;
            if(visit[{a, remain}] != 1){
                q.push({a, remain});
                path[{a, remain}] = t;
            }
        }
        else{
            int total = t.first+t.second;
            if(visit[{total, 0}] != 1){
                q.push({total, 0});
                path[{total, 0}] = t;
            }
        }

        // transfer jug1 into jug2
        gap = b-t.second;
        if(t.first>gap){
            int remain = t.first-gap;
            if(visit[{remain, b}] != 1){
                q.push({remain, b});
                path[{remain, b}] = t;
            }
        }
        else{
            int total = t.second+t.first;
            if(visit[{0, total}] != 1){
                q.push({0, total});
                path[{0, total}] = t;
            }
        }
    }

    cout<<"\nNo solution\n";
}

int main(){
    bfs(5, 7, 3);
    return 0;
}