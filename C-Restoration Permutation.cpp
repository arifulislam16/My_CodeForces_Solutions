#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
bool comp(pair<int,int>&a,pair<int,int>&b){
  return a.first>b.first;
}
int  main(int  argc, char const *argv[])
{ //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int arr[n+1],b[2*n+1];
    map<int,int>mp;bool visit[4*n];
    memset(visit,false,sizeof(visit));
    for(int i=1;i<=n;i++){cin>>arr[i];mp[arr[i]]++;}
    for(int i=1,j=1;i<=n;i++,j+=2){
      visit[arr[i]]=true;
      b[j]=arr[i];
      for(int k=1;;k++){
        int val=k+arr[i];
        if(mp.find(val)==mp.end()&&!visit[val]){
          b[j+1]=val;visit[val]=true;break;
        }
      }
    }
    bool ok=true;for(int i=1;i<=(2*n);i++){if(b[i]>(2*n)){
      ok=false;break;
    }}
    if(ok){for(int i=1;i<=2*n;i++){cout<<b[i]<<" ";}cout<<'\n';}
    else{
      cout<<-1<<'\n';
    }
  }
  
  return 0;
}
