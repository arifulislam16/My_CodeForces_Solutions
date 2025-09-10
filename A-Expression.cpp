#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int main(int argc, char const *argv[])
{//	ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	//int n,m;cin>>n>>m;int arr[m+1];for(int i=0;i<m;i++){cin>>arr[i];}
	int a,b,c;cin>>a>>b>>c;int min=INT_MIN;
	min=max(min,a+b+c);
	min=max(min,(a*b*c));
	min=max(min,(a+b)*c);
	min=max(min,(b*c)+a);
	min=max(min,(b+c)*a);
	min=max(min,(a*b)+c);
	cout<<min;
	
	return 0;
}