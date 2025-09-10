#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n,m;cin>>n>>m;bool flag=false;
  ll arr[m];for(ll i=0;i<m;i++){
    cin>>arr[i];
    if(arr[i]==1||arr[i]==n){flag=true;}
  }
  if(flag){cout<<"NO";return 0;}
  else{
    sort(arr,arr+m);
    for(ll i=0;i<=m-3;i++){
      if(arr[i]+1==arr[i+1]&&arr[i+1]+1==arr[i+2]){
        flag=true;break;
      }
    }
    (flag)?cout<<"NO":cout<<"YES";
  }

  return 0;
}