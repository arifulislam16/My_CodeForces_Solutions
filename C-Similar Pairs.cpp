#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll t;cin>>t;
  while(t--){
   int n;cin>>n;int arr[n];int odd=0,even=0;
   map<int,int>mp;
   for(int i=0;i<n;i++){
    cin>>arr[i];if(arr[i]&1){odd++;}
    else{even++;}mp[arr[i]]++;
   }
   if(odd%2==0){cout<<"YES\n";continue;}
   else{ bool flag=false;
    for(int i=0;i<n;i++){
      if(arr[i]&1){
        if(mp.find(arr[i]+1)!=mp.end()){odd--;
          if(odd%2==0){flag=true;break;}}
          if(mp.find(arr[i]-1)!=mp.end()){
            odd--;if(odd%2==0){flag=true;break;}
          }
      }
    }
    if(flag){cout<<"YES\n";}
    else{cout<<"NO\n";}
   }
  }
  return 0;
}