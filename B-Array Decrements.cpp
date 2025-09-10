#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(){
  //cout<<"Read\n";
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int arr[n],brr[n];
    for(int i=0;i<n;i++){cin>>arr[i];}
      for(int i=0;i<n;i++){cin>>brr[i];}
        vector<int>v(n,0);
      bool ok=true;int m=-1e4;
      for(int i=0;i<n;i++){m=max(m,arr[i]-brr[i]);}
        for(int i=0;i<n;i++){
          v[i]=arr[i]-m;
          if(v[i]<0){v[i]=0;}
          if(arr[i]<brr[i]){ok=false;}
        }
        if(!ok){cout<<"no\n";continue;}
        for(int i=0;i<n;i++){if(v[i]!=brr[i]){ok=false;break;}}
        (ok)?cout<<"YES\n":cout<<"NO\n";
  }
  
}