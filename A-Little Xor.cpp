#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
bool comp(int a,int b){
    return a>b;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
 
int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
int res=0;
  for(int i=0;i<n;i++){
    int r=arr[i];res=max(res,r);
    for(int j=i+1;j<n;j++){
      r=r^arr[j];res=max(res,r);
    }
  }

  cout<<res;
}