#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(int argc, char const *argv[])
{
	//cout<<"ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;int arr[n];int cnt2=0,cnt5=0;
	for(int i=0;i<n;i++){cin>>arr[i];}
	for(int i=0;i<n;i++){
		if(arr[i]==25){cnt2++;}
		else if(arr[i]==50){
			if(cnt2<1){cout<<"NO";return 0;}
			else{cnt2--;cnt5++;}
		}
		else{
			if(cnt5>=1&&cnt2>=1){
				cnt2--,cnt5--;
			}
			else if(cnt2>=3){cnt2-=3;}
			else{cout<<"NO";return 0;}
		}

	}
	cout<<"YES";
	return 0;
} 