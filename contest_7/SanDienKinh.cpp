#include<bits/stdc++.h>
using namespace std;
int main(){
	#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
	#endif
	int n,m;
	cin>>n>>m;
	int a[n];
	for(int i=0;i<n;i++)
		cin>>a[i];
	sort(a,a+n);
	for(int i=0; i<n ; i++){
		auto it=lower_bound(a+i,a+n,m+a[i]);
		if(it!=a+n && a[it-a]==m+a[i]){
			cout<<a[i]<<" "<<a[it-a];
			return 0;
		}
	}
	cout<<"-1";

}