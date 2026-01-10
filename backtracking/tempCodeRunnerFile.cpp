int get_int(bool visit[], int k, int n){
    int cnt=0;
    for(int i=0; i<n; i++){
        if(!visit[i]){
            if(cnt==k){
                return i+1;
            }
            cnt++;
        }
    }
}

string kth_perm(int n, long long k){
    k--;

    long long fact=1;
    for(int i=1; i<=n-1; i++){
        fact *= i;}
    
    bool visit[n] = {0};

    string res = "";
    for(int i=n-1; i>=1; i--){
        int ind = k/fact;

        int elem = get_int(visit, ind, n);
        visit[elem-1] = 1;
        res += to_string(elem) + " ";
        k = k%fact;
        fact = fact/i;
    }

    for(int i=0; i<n; i++){
        if(!visit[i]){
            res += to_string(i+1);
        }
    }
    return res;
}
