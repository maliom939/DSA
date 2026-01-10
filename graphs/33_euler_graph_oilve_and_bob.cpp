#include<bits/stdc++.h>
using namespace std;

// Q - given a graph, where node 1 is mansion and rest others are houses(1 indexing). Oliver hides and bob has to find him. If bob visits mansion(1) in its path while finding, then it stays at 1.
// Input - 0,x,y - x(oliver hiding loc), y(bob starting loc)
// 0 - means bob has to go towards mansion. If he finds oliver in his path, then print YES
// 1 - means bob moves away from mansion.

// Logic - use Euler Graph algo. Use DFS to set a start and finish time for each node. start= timer when node was visited, finish=time when it was left.
// by doing this each parent has start[parent]<start[child] & finish[child]<finish[parent]
// so we can use start[x]<start[y] && finish[y]<finish[x] to check if y is in x's subtree
// if 0, then check if y is present in x' subtree (0-move towards mansion. so move towards parent)
// if 1, then check if x is in y's subtree. (1- move away frm mansion. So move towards children)

vector<int> start;
vector<int> finish;
int timer=1;

void resize(int n){
	start.resize(n+1);
	finish.resize(n+1);
}

void dfs(vector<vector<int>> adjList, int src, int parnt){
	start[src] = timer++;
	for(auto j: adjList[src]){
		if(j!=parnt){
			dfs(adjList, j, src);
		}
	}
	finish[src] = timer++;
}

bool check(int x, int y){
	if(start[x]<start[y] && finish[y]<finish[x]){
		return true;
	}
	return false;
}

int main(){
	int n;
	cin>>n;
	vector<vector<int>> adjList(n+1);

	for(int i=0; i<n-1; i++){
		int s,d;
		cin>>s>>d;
		adjList[s].push_back(d);
		adjList[d].push_back(s);
	}

	dfs(adjList, 1, 0);

	int q;
	cin>>q;
	while(q--){
		int t,x,y;
		cin>>t>>x>>y;
		if(!check(x,y) && !check(y,x)){ // not in same subtree
			cout<<"NO\n";
		}
		else if(t==0){ // towards mansion
			if(check(x,y)){ // check if y(bob) is in x's(oliver) subtree
				cout<<"YES\n";
			}
			else{
				cout<<"NO\n";
			}
		}
		else{
			if(check(y,x)){// check if x(oliver) is in y's(bob) subtree
				cout<<"YES\n";
			}
			else{
				cout<<"NO\n";
			}
		}
	}

	return 0;
}
