#include <bits/stdc++.h>
using namespace std;
void solve(int n){
	stack<int>st;
	while(n!=0){
		st.push(n%2);
		n/=2;
	}
	while(!st.empty()){
		cout<<st.top();
		st.pop();
	}
}
int main(){
	#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
	#endif
	int n;
	cin>>n;
	if(n==0)
		cout<<n;
	else
		solve(n);
}