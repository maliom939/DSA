#include<bits/stdc++.h>
using namespace std;

// Q - given an initial pos and new_color, replace all colors that have same color a initial pos and can be reached by initial pos with new_color

// Do bfs/dfs frm initial pos only to reachable node

int x[4] = {-1, 0, 1, 0};
int y[4] = {0, 1, 0, -1};

bool good(vector<vector<int>> img, int x, int y, int c){
    if(x<0 || y<0 || x>=img.size() || y>=img[0].size() || img[x][y]!=c){
        return false;}
    return true;
}

void travel(vector<vector<int>> &img, int s_x, int s_y, int c, int n){
    img[s_x][s_y] = n;
    for(int i=0; i<4; i++){
        if(good(img, s_x+x[i], s_y+y[i], c)){
            travel(img, s_x+x[i], s_y+y[i], c, n);
        }
    }
}
vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int newColor) {
    // if(image[sr][sc]==0){return image;}
    if(image[sr][sc]==newColor){return image;}
    travel(image, sr, sc, image[sr][sc], newColor);
    
    return image;
}