#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin>>n;
	vector<int> p;
	vector<bool> isP(n+1,true);

	for(int i=2;i<=n;i++){
		if(isP[i]){
			p.push_back(i);
		}
		for(int x:p){
			if(i*x>n) break;
			isP[i*x]=false;
			if(i%x==0) break;
		}
	}

	for(int x:p) cout<<x<<" ";

	return 0;
}