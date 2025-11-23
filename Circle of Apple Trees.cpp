// Problem: A. Circle of Apple Trees
// Contest: Codeforces - Codeforces Round 1057 (Div. 2)
// URL: https://codeforces.com/contest/2153/problem/A
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin >> t;
	while(t--){
		int n;
		cin>>n;
		vector<int> b(n);
		for(int i=0;i<n;i++) cin>>b[i];
		int countdiff=1;
		sort(b.begin(),b.end());
		for(int i=0;i<n-1;i++)
		{
			if(b[i]!=b[i+1]) countdiff++;
		}
		cout<<countdiff<<endl;
	}
    return 0;
}