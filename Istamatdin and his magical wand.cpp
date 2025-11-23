// Problem: C. Isamatdin and His Magic Wand!
// Contest: Codeforces - Codeforces Round 1062 (Div. 4)
// URL: https://codeforces.com/contest/2167/problem/C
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
		vector<int> a(n);
		for(int i=0;i<n;i++) cin>>a[i];
		int count_even=0;
		int count_odd=0;
		for(int i=0;i<n;i++)
		{
			if(a[i]%2==0) count_even++;
			else count_odd++;
		}
		if(count_even==0 || count_odd==0)
		{
			for(int i=0;i<n;i++) cout<<a[i]<<" ";
		}
		else
		{
			sort(a.begin(),a.end());
			for(int i=0;i<n;i++) cout<<a[i]<<" ";
		}
		cout<<endl;
	}
    return 0;
}