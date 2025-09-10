#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,m,a,b;cin>>n>>m>>a>>b;
	int mval=INT_MAX;
	mval=min(mval,(a*n));
	int temp=((n/m)*b)+((n%m)*a);
	mval=min(mval,temp);
	int temp1=(ceil((double)n/m))*b;
	mval=min(mval,temp1);
	cout<<mval;

	return 0;
}
