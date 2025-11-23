// Problem: A. Beautiful Average
// Contest: Codeforces - Codeforces Round 1059 (Div. 3)
// URL: https://codeforces.com/contest/2162/problem/A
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
		vector<int> a(n);
		for(int i=0;i<n;i++)
		{
			cin>>a[i];
		}
		sort(a.begin(),a.end());
		cout<<a[n-1]<<endl;
	}
    return 0;
}