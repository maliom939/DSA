#include<bits/stdc++.h>
using namespace std;

// Q - //Given an array nums[] of size n, where nums[i] denotes the number of characters in one word. Let K be the limit on the number of characters that can be put in one line (line width). Put line breaks in the given sequence such that the lines are printed neatly.
    // Assume that the length of each word is smaller than the line width. When line breaks are inserted there is a possibility that extra spaces are present in each line. The extra spaces include spaces put at the end of every line except the last one. 
    // You have to minimize the following total cost where total cost = Sum of cost of all lines, where cost of line is = (Number of extra spaces in the line)^2.

void wordwrap(vector<int> arr, int k){
    int n = arr.size();
    int cost[n][n];

    // cost[i][j] - cost for words i:j, in 1 line.
    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            if(j==i){// for 1 word in a line, cost = k-that word
                cost[i][j] = (k-arr[i]);
            }
            else{// if more than 1 word, cost of i:j words in a line = cost of i:j-1 words in that line (jth word + space b/w i:j-1 and jth word which is 1 space)
                cost[i][j] = cost[i][j-1] - arr[j] - 1;
            }
        }
    }

    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            if(j==n-1 && cost[i][j]>=0){// for last line, cost is 0 as per the ques. last line occurs when j==n-1 and theres atleast 1 word in that line. cost[i][j]==cost[i][n-1] = cost of i:n-1 words in a line. i:n-1 words means frm ith to n-1th word are all in 1 line. thus its the last line
                cost[i][j] = 0;
            }
            else if(cost[i][j]<0){// if cost is -ive, then we cant fit i:j words in 1 line. thus cost=INF
                cost[i][j] = INT_MAX;
            }
            else{
                cost[i][j] = cost[i][j] * cost[i][j];// else cost = square of cost
            }
        }
    }

    // cout<<"\nMatrix\n";
    // for(int i=0; i<n; i++){
    //     for(int j=i; j<n; j++){
    //         if(cost[i][j]==INT_MAX){
    //             cout<<"inf\t";
    //         }
    //         else{
    //             cout<<cost[i][j]<<"\t";
    //         }
    //     }
    //     cout<<endl;
    // }

    // store the cost frm i:end in final_cost
    int final_cost[n];
    int path[n];

    for(int i=n-1; i>=0; i--){
        final_cost[i] = cost[i][n-1];
        path[i] = n;
        for(int j=n-1; j>i; j--){
            if(cost[i][j-1]==INT_MAX){
                continue;
            }
            if(final_cost[i]>cost[i][j-1]+final_cost[j]){// final cost of ith elem would be final cost of jth elem(cost obtained by putting j:n-1 words in 1 or more lines) + cost of putting i:j th elems in one line
                final_cost[i] = final_cost[j]+ cost[i][j-1];
                path[i] = j;
            }
        }
    }
    cout<<"\nPath: ";
    for(int i=0; i<n; i++){
        cout<<path[i]<<" ";
    }

    // for(int i=n-1; i>0; i--){
    //     while(i>0 && path[i]==path[i-1]){
    //         i--;
    //     }
    //     cout<<i+1<<"-"<<path[i]<<endl;
    // }
    // cout<<"\nFinal cost: "<<final_cost[0];
    //return final_cost[0];
}

void wordwrap_best(vector<int> arr, int k){
    int n = arr.size();
	int i, j;
	// Variable to store number of characters in given line.
	int currlen;

	// Variable to store possible minimum cost of line.
	int cost;

	// DP table in which dp[i] represents cost of line starting with word arr[i].
	int dp[n];

	// Array in which ans[i] store index of last word in line starting with word arr[i].
	int ans[n];

	// If only one word is present then only one line is required. Cost of last line is zero. Hence cost of this line is zero. Ending point is also n-1 as single word is present.
	dp[n - 1] = 0;
	ans[n - 1] = n - 1;

	// Make each word first word of line by iterating over each index in arr.
	for (i = n - 2; i >= 0; i--) {
		currlen = -1;// initialized to -1 so that when i==j currlen = currlen(-1) + arr[i]+1 = arr[i]
		dp[i] = INT_MAX;

		// Keep on adding words in current line by iterating from starting word upto last word in arr.
		for (j = i; j < n; j++) {

			// Update number of characters in current line. arr[j] is number of characters in current word and 1 represents space character between two words.
			currlen += (arr[j] + 1);

			// If limit of characters is violated then no more words can be added to current line.
			if (currlen > k)
				break;

			// If current word that is added to line is last word of arr then current line is last line. Cost of last line is 0. Else cost is square of extra spaces plus cost of putting line breaks in rest of words from j+1 to n-1.
			if (j == n - 1)
				cost = 0;
			else
				cost = (k - currlen) * (k - currlen) + dp[j + 1];// storing i:j in curr_line and cost of next lines

			// Check if this arrangement gives minimum cost for line starting with word arr[i].
			if (cost < dp[i]) {
				dp[i] = cost;
				ans[i] = j;
			}
		}
	}

	// Print starting index and ending index of words present in each line.
	i = 0;
	while (i < n) {
		cout << i + 1 << " " << ans[i] + 1 << " ";
		i = ans[i] + 1;
	}
}

int main(){
    int n;
    //cout<<"Enter n: ";
    cin>>n;
    vector<int> arr;
    //cout<<"Enter array elems: ";
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        arr.push_back(x);
    }

    int k;
    cout<<"\nEnter k: ";
    cin>>k;
    //cout<<solveWordWrap(arr, k);
    wordwrap(arr, k);
    return 0;
}