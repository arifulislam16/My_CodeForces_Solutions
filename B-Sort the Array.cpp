#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
int main(){
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 ll n;cin>>n;ll arr[n];for(ll i=0;i<n;i++){cin>>arr[i];}
 ll s=-1,e=-1;
 for(int i=0;i<n-1;i++){
   if(arr[i]>arr[i+1]){s=i;break;}
 }
 //1 2 4 3 5
 for(int i=n-1;i>0;i--){
   if(arr[i]<arr[i-1]){e=i;break;}
 }
  if(s==-1&&e==-1){cout<<"yes\n"<<1<<" "<<1;return 0;}
  else{
    std::vector<ll>v ;
    for(int i=s;i<=e;i++){v.pb(arr[i]);}
    reverse(v.begin(),v.end());
    for(int i=s,j=0;i<=e;i++,j++){arr[i]=v[j];}
    for(int i=0;i<n-1;i++){
      if(arr[i]>=arr[i+1]){cout<<"no";return 0;}
    
    }
    cout<<"yes\n";
    cout<<s+1<<" "<<e+1;
  }
  return 0;
}