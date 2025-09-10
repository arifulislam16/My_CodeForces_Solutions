#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int arr[5];int sum=0;
	for(int i=0;i<5;i++){cin>>arr[i];sum+=arr[i];}
	if(sum%5==0&&(sum/5)!=0){cout<<sum/5;}
	else{cout<<-1;}	
	return 0;
}