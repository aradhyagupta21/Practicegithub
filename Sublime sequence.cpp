// Problem: A. Sublime Sequence
// Contest: Codeforces - Codeforces Round 1050 (Div. 4)
// URL: https://codeforces.com/contest/2148/problem/A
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
		int x,n;
		cin>>x>>n;
		if(n%2==0) cout<<0<<endl;
		else cout<<x<<endl;
	}
    return 0;
}