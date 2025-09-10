#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
typedef unsigned long long llu;
int main(int argc, char const *argv[])
{

	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	llu n,m;cin>>n>>m;
	llu arr[m+1];for(llu i=0;i<m;i++){cin>>arr[i];}
    llu last=arr[0],ans=arr[0]-1;
	for(llu i=1;i<m;i++){
		//a->b;
		llu a=last,b=arr[i];
		if(a<=b){
			ans+=b-a;last=arr[i];
		}
		else{
			ans+=n-a+b;last=arr[i];
		}
	}cout<<ans;
	return 0;
}