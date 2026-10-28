#include <bits/stdc++.h>
using namespace std;
struct Process{
	int stt;
	int time;
};
int main(){
	#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
	#endif
	int n,q;
	cin>>n>>q;
	queue<Process>RL;
	for(int i=1;i<=n;i++){
		Process pc;
		pc.stt=i;
		cin>>pc.time;
		RL.push(pc);
	}
	int t=0;
	while(!RL.empty()){
		Process pc=RL.front();
		RL.pop();
		int r=pc.time;
		if(r>q){
			pc.time-=q;
			r=q;
			RL.push(pc);
		}
		cout<<"P"<<pc.stt<<" "<<t<<" "<<r<<"\n";
		t+=r;

	}
}