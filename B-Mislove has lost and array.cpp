#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,l,r;cin>>n>>l>>r;
  int minsum=1,maxsum=1,last=1;
  for(int i=1;i<l;i++){
    last=last*2;minsum+=last;
  }
  for(int i=0;i<n-l;i++){minsum++;}
  last=1;
for(int i=1;i<r;i++){
  last=last*2;maxsum+=last;
}
for(int i=0;i<n-r;i++){maxsum+=last;}
cout<<minsum<<" "<<maxsum;
return 0;
}