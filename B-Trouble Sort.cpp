#include<bits/stdc++.h>
using namespace std;
bool check_sort(int arr[],int n){
  for(int i=0;i<n-1;i++){
    if(arr[i]>arr[i+1]){return false;}
  }
  return true;
}
  

int main(){
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
  int n;cin>>n;int val[n],type[n];int zo=0,one=0;
  for(int i=0;i<n;i++){cin>>val[i];}
  for(int i=0;i<n;i++){cin>>type[i];if(type[i]==0){zo++;}
    else{one++;}
  }
  if(check_sort(val,n)){cout<<"Yes\n";continue;}
  else{
    if(zo>0&&one>0){cout<<"Yes\n";}
    else{cout<<"No\n";}
  }
}
return 0;
}