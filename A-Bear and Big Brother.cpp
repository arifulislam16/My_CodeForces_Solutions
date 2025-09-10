#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long llu;
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);
	cout.tie(0);
	llu a,b;cin>>a>>b;
	llu i=0;
	while(a<=b){
		a=a*3;b=b*2;i++;
	}
	cout<<i;
	return 0;
}