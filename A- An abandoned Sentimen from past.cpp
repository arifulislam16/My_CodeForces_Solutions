#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){return a>b;}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;
  int a[n],b[k];for(int i=0;i<n;i++){cin>>a[i];}
  for(int i=0;i<k;i++){cin>>b[i];}
    sort(b,b+k,comp);
  int i=0,j=0;
  while(i<n&&j<k){
    if(a[i]==0){a[i]=b[j];i++,j++;}
    else{i++;}
  }
  for(int i=0;i<n-1;i++){
    //if(a[i]<a[i+1]){cout<<"NO";return 0;}
    if(a[i]>a[i+1]){cout<<"YES";return 0;}
  }
  cout<<"NO";
  return 0;
}