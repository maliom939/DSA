// C++ program to find Longest Possible Route in a
// matrix with hurdles
#include <bits/stdc++.h>
using namespace std;
#define R 3
#define C 10

// A Pair to store status of a cell. found is set to
// true of destination is reachable and value stores
// distance of longest path
struct Pair {
	// true if destination is found
	bool found;

	// stores cost of longest path from current cell to
	// destination cell
	int value;
};

// Function to find Longest Possible Route in the
// matrix with hurdles. If the destination is not reachable
// the function returns false with cost INT_MAX.
// (i, j) is source cell and (x, y) is destination cell.
Pair findLongestPathUtil(int mat[R][C], int i, int j, int x, int y, bool visited[R][C]){

	// if (i, j) itself is destination, return true
	if (i == x && j == y) {
		Pair p = { true, 0 };
		return p;
	}

	// if not a valid cell, return false
	if (i < 0 || i >= R || j < 0 || j >= C || mat[i][j] == 0 || visited[i][j]) {
		Pair p = { false, INT_MAX };
		return p;
	}

	// include (i, j) in current path i.e.
	// set visited(i, j) to true
	visited[i][j] = true;

	// res stores longest path from current cell (i, j) to
	// destination cell (x, y)
	int res = INT_MIN;

	// go left from current cell
	Pair sol
		= findLongestPathUtil(mat, i, j - 1, x, y, visited);

	// if destination can be reached on going left from
	// current cell, update res
	if (sol.found)
		res = max(res, sol.value);

	// go right from current cell
	sol = findLongestPathUtil(mat, i, j + 1, x, y, visited);

	// if destination can be reached on going right from
	// current cell, update res
	if (sol.found)
		res = max(res, sol.value);

	// go up from current cell
	sol = findLongestPathUtil(mat, i - 1, j, x, y, visited);

	// if destination can be reached on going up from
	// current cell, update res
	if (sol.found)
		res = max(res, sol.value);

	// go down from current cell
	sol = findLongestPathUtil(mat, i + 1, j, x, y, visited);

	// if destination can be reached on going down from
	// current cell, update res
	if (sol.found)
		res = max(res, sol.value);

	// Backtrack
	visited[i][j] = false;

	// if destination can be reached from current cell,
	// return true
	if (res != INT_MIN) {
		Pair p = { true, 1 + res };
		return p;
	}

	// if destination can't be reached from current cell,
	// return false
	else {
		Pair p = { false, INT_MAX };
		return p;
	}
}

// A wrapper function over findLongestPathUtil()
void findLongestPath(int mat[R][C], int i, int j, int x, int y){
	// create a boolean matrix to store info about
	// cells already visited in current route
	bool visited[R][C];

	// initialize visited to false
	memset(visited, false, sizeof visited);

	// find longest route from (i, j) to (x, y) and
	// print its maximum cost
	Pair p = findLongestPathUtil(mat, i, j, x, y, visited);
	if (p.found)
		cout << "Length of longest possible route is "
			<< p.value;

	// If the destination is not reachable
	else
		cout << "Destination not reachable from given "
				"source";
}

int x[4] = {-1, 0, 1, 0};
int y[4] = {0, 1, 0, -1};

bool good(int mat[R][C], int st_x, int st_y){
    if(st_x<0 || st_y<0 || st_x>=R || st_y>=C || mat[st_x][st_y]!=1){return false;}
    return true;
}

void travel(int mat[R][C], int st_x, int st_y, int dst_x, int dst_y, int sum, int *max_sum){
    if(st_x==dst_x && st_y==dst_y){
        if(sum > *max_sum){
            *max_sum = sum;
            // cout<<*max_sum<<endl;
        }
        return;
    }

    mat[st_x][st_y] = 2;

    for(int i=0; i<4; i++){
        if(good(mat, st_x+x[i], st_y+y[i])){
            travel(mat, st_x+x[i], st_y+y[i], dst_x, dst_y, sum+1, max_sum);
        }
    }
    mat[st_x][st_y] = 1;
}

void largest_path_sum(int mat[R][C], int st_x, int st_y, int dst_x, int dst_y){
    // vector<vecotr<bool>> visit
    if(mat[st_x][st_y]==0){
        cout<<"Largest Path sum: 0"<<endl;
    }
    int max_sum=0;
    cout<<"Largest Path sum: ";
    travel(mat, st_x, st_y, dst_x, dst_y, 0, &max_sum);
    cout<<max_sum<<endl;
    // return max_sum;
}

// Driver code
int main()
{
	// input matrix with hurdles shown with number 0
	int mat[R][C] = { { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 },
					{ 1, 1, 0, 1, 1, 0, 1, 1, 0, 1 },
					{ 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 } };

	// find longest path with source (0, 0) and
	// destination (1, 7)
	// findLongestPath(mat, 0, 0, 1, 7);
    largest_path_sum(mat, 0,0, 1, 7);
    // cout<<largest_path_sum(mat, 0,0, 1, 7)<<endl;
	return 0;
}
