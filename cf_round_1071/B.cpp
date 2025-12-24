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

	vector<int> floors(n);
	for(auto& x: floors) cin>>x;

	int max_save = max(abs(floors[1]-floors[0]),abs(floors[n-1]-floors[n-2])), sum = 0;

	for(int i=1; i<n-1; ++i){
		sum += abs(floors[i]-floors[i-1]);
		max_save = max(abs(floors[i]-floors[i-1])+abs(floors[i+1]-floors[i])-abs(floors[i+1]-floors[i-1]), max_save);
	}

	sum += abs(floors[n-1]-floors[n-2]) - max_save;
	cout<<sum;

}
