#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool comp(ll a,ll b){return a>b;}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,m,k;cin>>n>>m>>k;
  ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
  sort(arr,arr+n,comp);
  ll sum=(m/(k+1))*((arr[0]*k)+arr[1]);
  sum+=(m%(k+1))*arr[0];

  cout<<sum;
//1000000000000000000
 // 1000000000000000000
  return 0;
}