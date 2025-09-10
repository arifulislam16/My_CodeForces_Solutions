#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(){
  int t;cin>>t;
  while(t--){
  int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  sort(arr,arr+n);
   vector<int>v(n,0);int j=0;
   for(int i=0;i<n;i+=2){
     v[i]=arr[j++];
   }
   for(int i=1;i<n;i+=2){v[i]=arr[j++];}
   //for(auto&i:v){cout<<i<<" ";}cout<<"\n";
   bool ok=true;
   for(int i=0;i<n;i++){
    int pre=(i-1>=0)?v[i-1]:v[n-1];
    int next=(i+1<n)?v[i+1]:v[0];
    if(v[i]>pre&&v[i]>next){continue;}
    if(pre>v[i]&&next>v[i]){continue;}
    else{ok=false;break;}
   }
   if(ok){
     cout<<"YES\n";for(auto&i:v){cout<<i<< " ";}cout<<'\n';
   }
   else{cout<<"NO\n";}
  }
}