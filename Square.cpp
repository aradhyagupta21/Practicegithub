// Problem: A. Square?
// Contest: Codeforces - Codeforces Round 1062 (Div. 4)
// URL: https://codeforces.com/contest/2167/problem/A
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
		int  a,b,c,d;
		cin>>a>>b>>c>>d;
		if(a==b && a==c && a==d) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
    return 0;
}