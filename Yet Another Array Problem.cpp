// Problem: D. Yet Another Array Problem
// Contest: Codeforces - Codeforces Round 1062 (Div. 4)
// URL: https://codeforces.com/contest/2167/problem/D
// Memory Limit: 256 MB
// Time Limit: 2000 ms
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
		vector<long long> a(n);
		for(int i=0;i<n;i++) cin>>a[i];
		long long g=a[0];
		for(int i=0;i<n;i++)
		{
			g=__gcd(a[i],g);
		}
		long long ans=-1;
		for(long long i=2;i<=100;i++)
		{
			if(__gcd(i,g)==1)
			{
				ans=i;
				break;
			}
		}
		cout<<ans<<endl;
	}
    return 0;
}