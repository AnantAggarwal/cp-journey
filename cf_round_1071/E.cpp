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
	int n, x, y;
	cin>>n>>x>>y;

	string s;
	cin>>s;

	int a_sum=0, b_sum=0, a_red=0, b_red=0;
	bool a_incrable = false, b_incrable = false;

	for(int i=0; i<n; ++i){
		int p; cin>>p;

		if(s[i]=='0'){
			a_sum += p;
			a_red += p/2;
			a_incrable = true;
		}else{
			b_sum += p;
			b_red += p/2;
			b_incrable = true;
		}
	}

	if(a_sum>x && b_sum>y){
		cout<<"NO";
	}else if(a_sum<x && b_sum>y){
		if(b_sum-y<=b_red && b_sum-y<=x-a_sum){
			if(!a_incrable && b_sum-y!=x-a_sum) cout<<"NO";
			else cout<<"YES";
		}else{
			cout<<"NO";
		}
	}else if(a_sum>x && b_sum<y){
		if(a_sum-x<=a_red && a_sum-x<=y-b_sum){
			if(!b_incrable && a_sum-x!=y-b_sum) cout<<"NO";
			else cout<<"YES";
		}else{
			cout<<"NO";
		}
	}else{
		if(a_incrable && b_incrable) cout<<"YES";
		else if(a_incrable && !b_incrable){
			if(y-b_sum < x) cout<<"YES";
			else cout<<"NO";
		}
		else if(!a_incrable && b_incrable){
			if(x-a_sum < y) cout<<"YES";
			else cout<<"NO";
		}
		else cout<<"NO";
	}

}
