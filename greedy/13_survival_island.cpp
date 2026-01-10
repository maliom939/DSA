#include<bits/stdc++.h>
using namespace std;

// Q - We have to survive 'S' days frm Monday. Shop is closed on Sunday and it sells 'N' unit of food a day. We need 'M' units of food per day. Find if we can survive and if we can, then find min num of days we need to purchase food

// if total food that can be bought in 6 days(not 7 as sunday is closed) < total food consumed in 7days && num of days to survive > 6, then we cant survive
// else, num of days to buy = ceil(total_food_to_consume_in_S_days/ food that can be bought in a day)
void code(int S, int N, int M){
    if(6*N<7*M && S>6){
        cout<<"\nNo"<<endl;
    }
    else{
        int total_food = S*M;
        int days = total_food/N;
        if(days*N!=total_food){
            days++;}
        cout<<"\nYes "<<days<<endl;
    }
}

int main(){
    int s1, s2, s3;
    cin>>s1;
    //getline(cin, s1);
    cin>>s2;
    cin>>s3;
    // cout<<code(s1, s2, s3);
    code(s1, s2, s3);
    return 0;
}