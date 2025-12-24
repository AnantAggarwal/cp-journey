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
	int l, a, b;
	cin>>l>>a>>b;

	vector<int> rem_exists(l, 0);
	int remainder = a, max_rem = 0;

	while(rem_exists[remainder]!=1){
		rem_exists[remainder] = 1;
		remainder = (remainder + b)%l;
		max_rem = max(remainder, max_rem);
	}

	cout<<max_rem;
}
