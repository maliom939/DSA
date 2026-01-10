// Q - given an arr of digits (0:9). Make 2 strings frm it such that their sum is smallest
// Logic - add smaller numbers to start of each alternate number. Then add the
// theres no need for heap as we can just sort the array and then add elems to each string
string solve(int arr[], int n) {
    string s1 = "", s2="";
    sort(arr, arr+n);
    int i=0;
    // making 2 strings
    while(i<n){
        char c = ('0'+arr[i]);
        s1 += c;
        i++;
        if(i<n){
            c = ('0'+arr[i]);
            s2 += c;
            i++;
        }
    }
    
    // adding the 2 strings
    int c=0;
    string res = "";
    i=s1.length()-1;
    int j=s2.length()-1;
    while(i>=0 && j>=0){
        int t1 = s1[i]-'0', t2 = s2[j]-'0';
        int tmp = c+t1+t2;
        char d = ('0' + (tmp%10));
        res = d + res;
        if(tmp>9){ // if sum>9, carry exists
            c=1;
        }
        else{
            c=0;}
        i--, j--;
    }
    while(i>=0 && s1[i]!='0'){ // s1[i]!='0' to take care of leading zeroes
        int t1 = s1[i]-'0';
        int tmp = c+t1;
        char d = ('0' + (tmp%10));
        res = d + res;
        if(tmp>9){
            c=1;
        }
        else{
            c=0;
        }
        i--;
    }
    
    while(j>=0 && s2[j]!='0'){
        int t2 = s2[j]-'0';
        int tmp = c+t2;
        char d = ('0' + (tmp%10));
        res = d + res;
        if(tmp>9){
            c=1;
        }
        else{
            c=0;
        }
        j--;
    }
    if(c==1){ // if i==j, then we have to check the corner case wher c==1
        res = '1' + res;
    }
    i=0;
    while(res[i]=='0'){ // remove any remaining leading zeroes frm res
        i++;
    }
    res = res.substr(i);
    return res;
    
}