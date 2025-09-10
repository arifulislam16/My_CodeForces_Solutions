#include<bits/stdc++.h>
using namespace std;
int main(){
  int t;cin>>t;
  while(t--){
    int n;cin>>n;map<int,int>mp;int arr[n];
    double sum=0.0;
    for(int i=0;i<n;i++){
      cin>>arr[i];mp[arr[i]]+=1;
      sum+=arr[i];
    }
    bool ok=false;
    for(int i=0;i<n;i++){
      double val=(double)(sum-arr[i])/(n-1);
      if(val==arr[i]){ok=true;break;}
    }
    if(ok){cout<<"YES\n";}
    else{cout<<"NO\n";}
  }
}