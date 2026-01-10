vector<string> AllPossibleStrings(string s){
    vector<string> res;
    int n = s.length();
    for(int i=1; i<pow(2, n); i++){
        string tmp = "";
        for(int j=0; j<32; j++){
            if((1<<j) & i){
                tmp += s[j];
            }
        }
        res.push_back(tmp);
    }
    //  return res;
    sort(res.begin(), res.end());
    return res;
}