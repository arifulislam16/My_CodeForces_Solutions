#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{//trigangle
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;
  int cnt=(2*n*4)+1;
  cnt=(sqrt(cnt)-1)/2;
  cout<<cnt<<"\n";
  int sum=0;
  for(int i=1;i<cnt;i++){
    cout<<i<<" ";sum+=i;
  }
  cout<<n-sum;
  return 0;
}