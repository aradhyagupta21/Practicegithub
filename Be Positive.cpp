// Problem: A. Be Positive
// Contest: Codeforces - Codeforces Round 1054 (Div. 3)
// URL: https://codeforces.com/contest/2149/problem/A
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
		for(int i=0;i<n;i++) cin>>a[i];
		int countneg=0;
		int count0=0;
		for(int i=0;i<n;i++)
		{
			if(a[i]==0) count0++;
			else if(a[i]==-1) countneg++;
		}
		cout<<count0+(countneg%2)*2<<endl;
	}
    return 0;
}