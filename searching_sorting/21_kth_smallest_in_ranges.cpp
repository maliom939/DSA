#include<bits/stdc++.h>
using namespace std;

// Q - given 'n' ranges(x,y). we are also given 'q' int, where each int indicates the k in ksmallest.

// Logic - 1st sort the ranges acc to 1st. If any ranges overlap, combine them.
// then for each range, store how many elems fall behind end of range.
    // for 1st range, this = end - start+1 elems are <= ned
    // for next ranges, this = prev_end(prev this) + end-start+1

// Now we have stored how many elems are <= given range_end for each range
// We use bsearch in abv vector to find index in which the kth elem resides
// to get req_elem, we find position of kth elem in that range 

void code(){
	int n,q;
    cout<<"\nEnter n,q: ";
	cin>>n>>q;
	vector<pair<int, int>> tmp;
    cout<<"\nEnter "<<n<<" ranges\n";
	for(int i=0; i<n; i++){
		int s,e;
		cin>>s>>e;
		tmp.push_back({s,e});
	}
	sort(tmp.begin(),tmp.end());

	vector<pair<int,int>> arr;
	arr.push_back(tmp[0]);
	int k=0;
	for(int i=1; i<tmp.size(); i++){
		if(arr[k].second>=tmp[i].first){
			arr[k].second=max(tmp[i].second,arr[k].second);
		}
		else{
			arr.push_back(tmp[i]);
			k++;
		}
	}

	int st=0;
	vector<int> ind;
	for(int i=0; i<arr.size(); i++){
		st+=arr[i].second-arr[i].first+1;
		ind.push_back(st);
	}

    cout<<"\nInd: ";
    for(int i=0; i<ind.size(); i++){
        cout<<ind[i]<<" ";
    }
    cout<<endl;

    cout<<"\nEnter "<<q<<" nums\n";
	for(int i=0; i<q; i++){
		int k;
		cin>>k;
		if(k>ind[ind.size()-1]){cout<<"-1\n";continue;}
		int indx = lower_bound(ind.begin(),ind.end(),k) - ind.begin();
		int req_idx=k;// to get req_elem, we find position of kth elem in that range 
		if(indx>0){
			req_idx = k-ind[indx-1]; // k-(num of elem<= prev_range_end)
		}
        cout<<"\nAns- indx: "<<indx<<" req_indx: "<<req_idx<<endl;
		cout<<arr[indx].first+req_idx-1<<endl;// to get actual num, do this
	}
}

int main(){
	int t;
	cin>>t;
	while(t--){
		code();
	}
	return 0;
}

// 1
// 1 3
// 1 5
// 1
// 3
// 6