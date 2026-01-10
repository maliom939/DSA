#include<bits/stdc++.h>
using namespace std;

// Q - given 3 strings, check if 3rd string is valid shuffle of 1st and 2nd. order of char in 3rd string should be same as that in other 2 strings

bool code(string s1, string s2, string s3){
    if(s1.length()+s2.length()!=s3.length()){
        return false;
    }

    int i=0, j=0,k=0;
    int l1 = s1.length(), l2=s2.length();
    while(i<l1 && j<l2){
        if(s3[k]==s1[i]){
            i++;
        }
        else if(s3[k]==s2[j]){
            j++;
        }
        else{
            return false;
        }
        k++;
    }
    while(i<l1){
        if(s3[k]==s1[i]){
            i++;k++;
        }
        else{return false;}
    }
    while(j<l2){
        if(s3[k]==s2[j]){
            j++;k++;
        }
        else{return false;}
    }
    return true;
    //else{return false;}
}

int main(){
    string s1, s2;
    cout<<"Enter string1\n";
    cin>>s1;
    //getline(cin, s1);
    cout<<"\nEnter string2\n";
    cin>>s2;
    //getline(cin, s2);
    //cout<<code(s1, s2);
    string s3;
    cout<<"\nEnter string3\n";
    cin>>s3;
    if(code(s1, s2, s3)){
        cout<<"\nyes";
    }
    else{
        cout<<"\nno";
    }

    return 0;
}