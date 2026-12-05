#include<bits/stdc++.h>
using namespace std;

void solve(){
	int n,k;
	long long p;
	cin>>n>>k>>p;
	vector<long long>a(n),pre(n+1);
	for(auto &x:a)cin>>x;
		sort(a.begin(),a.end());
	for(int i=0;i<n;i++)pre[i+1]=pre[i]+a[i];
	long long ans=0;

for(int m=0;m<=n/k;m++){
	ans=max(ans,p*m+pre[n]-pre[m*k]);
}
cout<<ans<<'\n';

}
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin>>t; while(t--){
		solve();

	}
	return 0;
}