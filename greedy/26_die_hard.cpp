#include<bits/stdc++.h>
using namespace std;

// Q - given 3 area- fire, water, air. We are given health and armour. In air (+3, +2) are the changes to health, armour. In fire(-20, +5) and water(-5, -10).
// We can start at any area, but after 1 day we need to change to any of the other areas. So we can keep changing area till health>0 && armour>0
// Return max days that we can survive.

// Logic - start at air. switch to other 2 areas depending upon conditions
// if on water or fire, goto air
// if on air, then check conditions
    // if both areas not possible, then quit
    // if 1 isnt possible, then goto other possible area
    // if both are possible, goto water as health -5 and arm -10. dont knwo the reason
int code(int h, int a){
    int days=1;
    h+=3; a+=2;

    char p = 'a';
    while(true){
        // cout<<"P:"<<p<<" h:"<<h<<" a:"<<a<<endl;
        if(p =='a'){
            if(h-5<=0){// if h-5<=0, then we cant visit water || fire. So quit
                return days;
            }
            else if(h-20<=0){// if fire isnt possible
                if(a-10<=0){// if water isnt possible
                    return days;
                }// else goto water
                days++;
                p = 'w';
                h-=5; a-=10;
            }
            else if(a-10<=0){
                days++;
                p = 'f';
                h-=20; a+=5;
            }
            else{
                p = 'f';
                days++;
                h-=20; a+=5;
            }
        }
        else{
            p = 'a';
            days++;
            h+=3; a+=2;
        }
    }
    return days;
}

int main(){
    int t;
    cin>>t;
    while(t>0){
        t--;
        int h,a;
        cin>>h>>a;
        cout<<code(h,a)<<endl;
    }
    return 0;
}