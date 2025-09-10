#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll  arr[14];ll  sum=0,ans=0;
  for(ll  i=0;i<14;i++){cin>>arr[i];}
  for(ll  i=0;i<14;i++){
    ll  tem[14];for(ll  j=0;j<14;j++){tem[j]=arr[j];}
    if(tem[i]>0){
      ll  k=tem[i];tem[i]=0;ll  indx=i+1;
      if(k>0){
        ll di=k/14,re=k%14;
        for(ll n=0;n<14;n++){tem[n]+=di;}
          for(ll m=i+1,o=1;o<=re;m++,o++){
            tem[m%14]+=1;
          }
      }
      ll  sum=0;for(ll  l=0;l<14;l++){if(tem[l]%2==0){
        sum+=tem[l];
      }}
      ans=max(ans,sum);
    }
  }cout<<ans;
  return 0;
}