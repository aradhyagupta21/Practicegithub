// Problem: B. Your Name
// Contest: Codeforces - Codeforces Round 1062 (Div. 4)
// URL: https://codeforces.com/contest/2167/problem/B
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
		vector<char> s(n),t(n);
		for(int i=0;i<n;i++) cin>>s[i];
		for(int i=0;i<n;i++) cin>>t[i];
		sort(s.begin(),s.end());
		sort(t.begin(),t.end());
		int flag=0;
		for(int i=0;i<n;i++)
		{
			if(s[i]!=t[i])
			{
				flag=1;
				break;
			}
		}
		if(flag==0) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
    return 0;
}