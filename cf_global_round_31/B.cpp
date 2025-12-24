#include<bits/stdc++.h> 
using namespace std; 
void solve(); 
int main() 
{ 
	ios_base::sync_with_stdio(false);cin.tie(NULL);

	int t=1; 
	/*is Single Test case?*/cin>>t; 
	while(t--) 
	{ 
		solve(); 
		cout<<"\n"; 
	} 

	cerr<<"time taken : "<<(float)clock()/CLOCKS_PER_SEC<<" secs"<<endl; 
	return 0; 
} 

void solve()
{
	int n;
	cin>>n;

	string s;
	cin>>s;

	for(int i=2; i<=n; ++i){
		string a_i;
		cin>>a_i;

		string prefix = a_i + s;
		string postfix = s + a_i;

		s = min(prefix, postfix);

	}

	cout<<s;
}
