#include<bits/stdc++.h>
using namespace std;
#define pb push_back
void cnt(int u,vector<int>g[],int n,pair<int,int>node[],int col[]){
   //pair<int,int>={0,0};
   if(col[u]==0){node[u]={1,0};}
   else{node[u]={0,1};}
   for(auto&v:g[u]){
      cnt(v,g,n,node,col);
      node[u].first+=node[v].first;
      node[u].second+=node[v].second;
   } 
 return ;
}
int main(){
 // cout<<"ready\n";
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int arr[n+10];
    for(int i=2;i<=n;i++){cin>>arr[i];}
      vector<int>g[n+10];
    for(int i=2;i<=n;i++){
      int u=arr[i],v=i;g[u].pb(v);
    }
    int col[n+1];string s;cin>>s;
    for(int i=1;i<=n;i++){
      col[i]=(s[i-1]=='W')?0:1;
    }
    pair<int,int>node[n+10];
    for(int i=0;i<=n;i++){node[i]={0,0};}
    cnt(1,g,n,node,col);

    // for(int i=1;i<=n;i++){
    //   cout<<i<<"-> ";
    //     cout<<node[i].first<<","<<node[i].second<<'\n';
    // }
   // cout<<"------\n";
    int ans=0;
    for(int i=1;i<=n;i++){
      if(node[i].first==node[i].second&&node[i].first>0&&node[i].second>0){
        ans+=1;
      }
    }
   cout<<ans<<'\n';
  }
}