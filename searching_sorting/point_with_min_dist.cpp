#include<bits/stdc++.h>
using namespace std;

// Q - Given a set of points as and a line as ax+by+c = 0. We need to find a point on given line for which sum of distances from given set of points is minimum. 

// below structure represents a line in the form ax+by+c=0
struct line{
    int a, b, c;
    line(int x, int y, int z){
        a = x;
        b = y;
        c = z;
    }
};

double dist(double x, double y, int p, int q){
    return sqrt(pow(x-p, 2) + pow(y-q,2));
}

// get all points, int x and given line. find y using eqn of line.
// then find dist of all points frm x,y and return it
double total_dist(vector<vector<int>> points, double x, line givline){
    double y = (-givline.c - (givline.a*x)) / givline.b;
    double res=0;
    for(int i=0; i<points.size(); i++){
        res += dist(x,y, points[i][0], points[i][1]);
    }
    return res;
}

// we use ternary search. here search space represents dist frm all given points. the dist frm all points is in the shape of parabola where it decreases reaches a min and then increases
// since its not a linear func and a non linear func, then we cant use binary search as it needs a linear func or a monotonic inc or monotonic dec sequence


double code(vector<vector<int>> arr, line givline){
    double l = 1e-6;
    double r = 1e6;
    //double ans = INT_MAX;

    while(r-l>1e-6){
        double mid1 = l + (r-l)/3;
        double mid2 = l + (2*(r-l))/3;

        double mid1_ans = total_dist(arr, mid1, givline);
        double mid2_ans = total_dist(arr, mid2, givline);

        if(mid1_ans<mid2_ans){ // if l:mid1 contains the min, then reduce r to mid2
            r = mid2;
        }
        // else if(mid1_ans>mid2_ans){
        //     l = mid1;
        // }
        else{ // if l:mid1 dosent contains the min, then inc l to mid2
            l = mid1;//, r=mid2;
        }
    }

    return total_dist(arr, (l+r)/2, givline);
}

int main(){
    int n;
    cout<<"Enter number of points: ";
    cin>>n;
    vector<vector<int>> arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        vector<int> tmp;
        cout<<"\n";
        int x,y;
        cin>>x;
        tmp.push_back(x);
        cin>>y;
        tmp.push_back(y);
        arr.push_back(tmp);
    }

    cout<<"\nEnter line points a,b,c: ";
    int x,y,z;
    cin>>x>>y>>z;
    line givline = line(x,y,z);
    cout<<code(arr, givline);
    //code(arr, n, m);
    return 0;
}