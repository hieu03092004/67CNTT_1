#include <bits/stdc++.h>
using namespace std;
bool allDigit(string s){
	for(int i=0;i<s.size();i++){
		if(!isdigit(s[i]))
			return false;
	}
	return true;
}
int solve(vector<string>s){
	stack<int>st;
	for(int i=0;i<s.size();i++){
		if(allDigit(s[i]))
			st.push(stoi(s[i]));
		else{
			int a=st.top();
			st.pop();
			int b=st.top();
			st.pop();
			if(s[i]=="+")
				st.push(b+a);
			else if(s[i]=="-")
				st.push(b-a);
			else
				st.push(b*a);
		}
	}
	return st.top();
}
int main(){
	#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
	#endif
	vector<string>s;
	string text,word;
	getline(cin,text);
	stringstream ss(text);
	while(ss>>word)
		s.push_back(word);
	cout<<solve(s);
}	