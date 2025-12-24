#include<bits/stdc++.h> 
using namespace std; 


void solve(); 
void addAddendtoA(vector<long long>& a, int no_of_elements, long long addend, long long n);

int main() 
{ 
	ios_base::sync_with_stdio(false);cin.tie(NULL);

	int t=1; 
	cin>>t; 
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
	vector<int> a(n);

	for(auto& x: a) cin>>x;

	sort(a.begin(), a.end());
	if(a[1]-a[0] > a[0]){
		cout<<a[1]-a[0];
	}else{
		cout<<a[0];
	}
}
