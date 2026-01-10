
// Logic - for each i,j check if we can use kth node as intermediate.(i->k && k->j).
// Keep for loop of k as outer loop as we need to revisit i,j after changing other nodes as these other nodes might affect i,j after being affected by prev iterations

void shortest_distance(vector<vector<int>>&matrix){
    int n = matrix.size();
    for(int k=0; k<n; k++){
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(matrix[i][k]!=-1 && matrix[k][j]!=-1){
                    if(matrix[i][k] + matrix[k][j] < matrix[i][j] || matrix[i][j]==-1){
                        matrix[i][j] = matrix[i][k] + matrix[k][j];
                    }
                }
                
            }
        }
    }
}