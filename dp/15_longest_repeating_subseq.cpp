#include<iostream>

using namespace std;

void longest_repeating_subseq(string a){
    int m = a.length();
    int t[m+1][m+1];
    for(int i=0; i<=m; i++){
        for(int j=0; j<=m; j++){
            if(i==0||j==0){// theres no common subsequence b/w a string and an empty string
                t[i][j] = 0;
            }
            else{
                if(a[i-1]==a[j-1] && i!=j){// we use i!=j cause a[i-1] = a[j-1] if i==j
                    t[i][j] = 1 + t[i-1][j-1];// if the letters match, then we add them to the subsequence
                }
                else{
                    t[i][j] = max(t[i-1][j], t[i][j-1]);// if letters dont match, then we get the greater of the common subsequences obtained from (a[0->i-1], b[0->j]) and (a[0->i], b[0->j-1]).
                }
            }
        }
    }

    string res="";
    int i=m, j=m;
    while(i>0 && j>0){
        if(a[i-1]==a[j-1] && i!=j){// if characters are equal, we travel diagonally 
            res = res + a[i-1];
            i--;j--;
        }
        else{
            if(t[i][j-1] < t[i-1][j]){i--;}// if not equal, then we travel to the max of up, left elem.
            else{j--;}
        }
    }
    for(int i=0; i<res.length()/2; i++){
        swap(res[i], res[res.length()-1-i]);
    }
    cout<<"\nLength of longest common subsequence(LCS): "<<t[m][m]<<" "<<res<<endl;
    //return t[m][n];
}

int main(){
    string a, b;
    cout<<"Enter string 1: ";
    cin>>a;
    cout<<"Enter string 2: ";
    cin>>b;
    longest_repeating_subseq(a);
    //cout<<"\nLength of longest common subsequence(LCS): "<<longest_comn_subseq(a, b)<<endl;
    return 0;
}