#include<bits/stdc++.h>
using namespace std;

typedef pair<int, int> iPair;

// This class represents a dipathted graph using
// adjacency list representation
class Graph{
    int V; // No. of vertices

    // In a weighted graph, we need to store vertex
    // and weight pair for every edge
    list< pair<int, int> > *adj;
    bool pathMoreThanKUtil(int src, int k, vector<bool> &path);
    bool path_more_than_k_mine(int src, int k, vector<bool> &path_visit);
        
    public:
        Graph(int V){
            this->V = V;
            adj = new list<iPair> [V];
        }
        // function to add an edge to graph
        void addEdge(int u, int v, int w){
            adj[u].push_back(make_pair(v, w));
	        adj[v].push_back(make_pair(u, w));
        }

        bool pathMoreThanK(int src, int k);
};


// Q- given a graph and k, find if theres a path (w/o cycles) s.t its sum >=k

// Logic - cant use BFS/DFS as it dosent consider all paths.
// Cant use dijsktra algo as it cant handle cycles
// Use normal backtracking. start at a node, add it to path, check its neighbors


// Returns true if graph has path more than k length
bool Graph::pathMoreThanK(int src, int k)
{
	// Create a path array with nothing included
	// in path
	vector<bool> path(V, false);

	// Add source vertex to path
	path[src] = 1;

	// return pathMoreThanKUtil(src, k, path);
    return path_more_than_k_mine(src, k, path);

}

// Prints shortest paths from src to all other vertices
bool Graph::pathMoreThanKUtil(int src, int k, vector<bool> &path)
{
	// If k is 0 or negative, return true;
	if (k <= 0)
		return true;

	// Get all adjacent vertices of source vertex src and
	// recursively explore all paths from src.
	list<iPair>::iterator i;
	for (i = adj[src].begin(); i != adj[src].end(); ++i)
	{
		// Get adjacent vertex and weight of edge
		int v = (*i).first;
		int w = (*i).second;

		// If vertex v is already there in path, then
		// there is a cycle (we ignore this edge)
		if (path[v] == true)
			continue;

		// If weight of is more than k, return true
		if (w >= k)
			return true;

		// Else add this vertex to path
		path[v] = true;

		// If this adjacent can provide a path longer
		// than k, return true.
		if (pathMoreThanKUtil(v, k-w, path))
			return true;

		// Backtrack
		path[v] = false;
	}

	// If no adjacent could produce longer path, return
	// false
	return false;
}

bool Graph::path_more_than_k_mine(int src, int k, vector<bool> &path_visit){
    if(k<=0){return true;}

    path_visit[src] = 1;

    list<iPair>::iterator i;
	for (i = adj[src].begin(); i != adj[src].end(); ++i){
        int dst = i->first;
        int wght = i->second;

        if(path_visit[dst]==0){// not in path
            if(wght>=k){// if weight of src->dest >= k, we choose this edge and return true
                return true;
            }
            else{// else we recurse with dest as new src and k = k-weight
                bool tmp = path_more_than_k_mine(dst, k-wght, path_visit);
                if(tmp){return true;}
            }
        }
    }

    path_visit[src] = 0;
    return false;
}


int main()
{
	// create the graph given in above fugure
	int V = 9;
	Graph g(V);

	// making above shown graph
	g.addEdge(0, 1, 4);
	g.addEdge(0, 7, 8);
	g.addEdge(1, 2, 8);
	g.addEdge(1, 7, 11);
	g.addEdge(2, 3, 7);
	g.addEdge(2, 8, 2);
	g.addEdge(2, 5, 4);
	g.addEdge(3, 4, 9);
	g.addEdge(3, 5, 14);
	g.addEdge(4, 5, 10);
	g.addEdge(5, 6, 2);
	g.addEdge(6, 7, 1);
	g.addEdge(6, 8, 6);
	g.addEdge(7, 8, 7);

	int src = 0;
	int k = 62;
	g.pathMoreThanK(src, k)? cout << "Yes\n" :
							cout << "No\n";

	k = 60;
	g.pathMoreThanK(src, k)? cout << "Yes\n" :
							cout << "No\n";

	return 0;
}
