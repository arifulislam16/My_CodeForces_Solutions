#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
	//Cover Point
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 int n;cin>>n;int m=INT_MIN;
 while(n--){
 	int a,b;cin>>a>>b;
 	m=max(m,a+b);
 }
 cout<<m;
}