#include<bits/stdc++.h>
using namespace std;

#include<bits/stdc++.h>
using namespace std;

// Q - There is one meeting room in a firm. There are N meetings in the form of (start[i], end[i]) where start[i] is start time of meeting i and end[i] is finish time of meeting i.
// What is the maximum number of meetings that can be accommodated in the meeting room when only one meeting can be held in the meeting room at a particular time?

// Note: Start time of one chosen meeting can't be equal to the end time of the other chosen meeting.


typedef struct meet{
    int start, end, ind;
}meet;

static bool compare(meet a, meet b){
    return a.end<b.end;
}
//Function to find the maximum number of meetings that can
//be performed in a meeting room.


// logic - sort acc to end times. Select meetings that end 1st.
// if endtime of last selected meet < start of next meet, choose the next meet
int maxMeetings(int start[], int end[], int n){
    meet m[n];
    for(int i=0; i<n; i++){
        m[i].start = start[i];
        m[i].end = end[i];
        m[i].ind = i;
    }
    
    sort(m, m+n, compare);
    
    int endtime = -1;
    vector<int> res;
    // int j=0;
    for(int i=0; i<n; i++){
        if(endtime<m[i].start){
            endtime = m[i].end;
            res.push_back(m[i].ind);
        }
    }
    
    return res.size();
    
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    // int k;
    // cout<<"\nEnter k: ";
    // cin>>k;
    //cout<<code(arr, n);
    //code(arr, n);
    return 0;
}