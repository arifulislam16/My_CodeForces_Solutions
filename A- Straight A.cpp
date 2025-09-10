#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){return a>b;}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;int sum=0;
  int a[n];for(int i=0;i<n;i++){cin>>a[i];sum+=a[i];}
  for(int i=0;;i++){
    double val=(double)(sum+(i*k))/(double)(i+n);
    double frac=(double)val-(int)val;
    if(frac>=0.50000){val=ceil(double(val));if(val==k){
      cout<<i;return 0;
    }}
    else{
      val=floor(double(val));
      if(val==k){cout<<i;return 0;}
    }
  }
  return 0;
}