#include<bits/stdc++.h>
using namespace std;
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin>>t;
	while(t--){

		int m;  string p;
		cin>>m>>p;
		 int ans=0;
		  while(ans<m && p[ans]==p[0]){
		  	ans++;
		  }
		  cout<<ans<<endl;
	}
	return 0;
}