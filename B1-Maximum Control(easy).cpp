#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{  //B1.Maximun com
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int cnt[n+1];memset(cnt,0,sizeof(cnt));
  for(int i=0;i<n-1;i++){
    int u,v;cin>>u>>v;cnt[u]++,cnt[v]++;
  }
  int res=0;for(int i=1;i<=n;i++){if(cnt[i]==1){res++;}}
  cout<<res;
  return 0;
}