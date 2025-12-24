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
	long long n;
	int k;
	cin>>n>>k;

	if(k%2==1){
		for(int i=0; i<k; ++i) cout<<n<<' ';
		return;
	}

	
}
