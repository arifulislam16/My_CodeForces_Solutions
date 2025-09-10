#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{   //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
  if(n==0){cout<<0<<" "<<0;return 0;}
  for(ll i=0;i<n;i++){
    ll mi=INT_MAX,ma=INT_MIN;
    if(i==0){
      mi=abs(arr[i]-arr[i+1]);
      ma=abs(arr[i]-arr[n-1]);
      
    }
    else if(i==n-1){
      mi=abs(arr[i]-arr[i-1]);ma=abs(arr[i]-arr[0]);
      //cout<<mi<<" "<<ma<<"\n";
    }
    else{
      mi=min(abs(arr[i]-arr[i-1]),abs(arr[i]-arr[i+1]));
      ma=max(abs(arr[i]-arr[0]),abs(arr[i]-arr[n-1]));

    }
    cout<<mi<<" "<<ma<<"\n";
  }
  
}