#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool chk(std::vector<int>&v,int arr[],int n){
  for(int i=0;i<n;i++){
    if(arr[i]!=v[i]){return false;}
  }
  return true;
}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int m=-1;int res=-1;int arr[n];
    for(int i=0;i<n;i++){cin>>arr[i];m=max(arr[i],m);}
    //bool arr[m+1];memset(arr,false,sizeof(arr));
      std::vector<int>v;sort(arr,arr+n);
    for(int i=1;i<=2048;i++){
      for(int j=0;j<n;j++){
        int r=arr[j]^i;v.pb(r);
      }
      sort(v.begin(),v.end());
      if(chk(v,arr,n)){res=i;}
      v.clear();
      if(res!=-1){break;}
    }
    cout<<res<<"\n";
  }
  return 0;
}