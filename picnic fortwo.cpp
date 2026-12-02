#include<bits/stdc++.h>
using namespace std;

void solve(){
	int l,a,b;
	cin>>l>>a>>b;
	vector<char>abery(l,false);
	vector<char>sun(l,false);
	int cur=0;
	while(!abery[cur]){
		abery[cur]=true;
		cur=(cur+a)%l;
	}
	cur=0;
	while(!sun[cur]){
		sun[cur]=true;
		cur=(cur+b)%l;
	}
	int ans=0;
	for(int i=0;i<l;++i){
		if(abery[i]&& sun[i]){
			++ans;
		}
	}
	cout<<ans<<'\n';
}
int main(){
ios_base::sync_with_stdio(false);
cin.tie(nullptr);
int t; cin>>t;
while(t--){
	solve();
	
	


}
return 0;

}