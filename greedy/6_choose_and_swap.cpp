#include<bits/stdc++.h>
using namespace std;

//Q - given a string, we can swap all occurences char i, j in string only once. Find the lexicographically smallest string obtained.


string chooseandswap_mine(string a){
        int first[26];
        int n = a.length();
        memset(first, -1, sizeof(first));
        for(int i=0; i<a.length(); i++){
            if(first[a[i]-'a']==-1){
                first[a[i]-'a'] = i;
            }
        }

        char c1, c2;
        int i=0, j=0;
        // frm 'a', chk if char has lowest 1st occurence
        while(i<n && j<26){
            while(j<26 && first[j]==-1){
                j++;
            }
            if(j==26){break;}

            if(first[a[i]-'a']<first[j]){
                cout<<i<<" "<<j<<endl;
                c1 = a[i];
                c2 = j+'a';
                break;
            }
            else{
                first[j] = INT_MAX;
            }
            j++;
            char prev = a[i];
            while(i<n && (a[i]==prev || first[a[i]-'a']==INT_MAX)){
                i++;
            }
        }

        if(i==n || j==26){
            cout<<"\nYes\n";return a;}
        
        cout<<c1<<" "<<c2<<endl;
        for(int i=0; i<a.length(); i++){
            if(a[i]==c1){
                a[i]=c2;
            }
            else if(a[i]==c2){
                a[i] = c1;
            }
        }
        return a;
    }

// store all chars of string in set
// loop through string.
    // remove ith char frm set.
    // if smallest char in set is < ith char, then that means the smallest char was deleted frm set. Since its not deleted, then it is present after ith char. So we swap all occurences of smallest char and ith char.
    // smallest char wont be == ith char as we delete ith char frm set b4
    // if smallest char in set is > ith char, then ith char is present b4 1st occurence of smallest char
string chooseandswap(string a){
    set<char> s;
    int n = a.length();
    for(int i=0; i<n; i++){s.insert(a[i]);}

    for(int i=0; i<n; i++){
        s.erase(a[i]);
        if(s.empty()){break;}

        char c1 = (*s.begin());

        if(c1 < a[i]){
            char c2 = a[i];

            for(int j=0; j<n; j++){
                if(a[j]==c1){a[j]=c2;}
                else if(a[j]==c2){a[j]=c1;}
            }
            break;
        }
    }
    return a;
}

int main(){
    string s;
    cout<<"Enter string\n";
    cin>>s;
    cout<<chooseandswap(s);
    // code(s);
    return 0;
}