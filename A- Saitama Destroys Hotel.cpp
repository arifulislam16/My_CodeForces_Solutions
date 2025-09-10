#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool comp(pair<int,int>&a,pair<int,int>&b){
  return a.first>b.first;
}
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,s;cin>>n>>s;
  pair<int,int>p[n+1];
  for(int i=0;i<n;i++){
    cin>>p[i].first>>p[i].second;
  }
  p[n].first=0,p[n].second=0;
  sort(p,p+n+1,comp);
 // for(auto i:p){cout<<i.first<<" "<<i.second<<"\n";}
  int sum=0;
  for(int i=0;i<n+1;i++){
    int di=s-p[i].first;sum+=di;
    //cout<<sum<<" ";
    if(sum<=p[i].second){
      int temp=p[i].second-sum;
      sum+=temp;
    }
    s=p[i].first;
    //cout<<s<< " ";
  }
  cout<<sum;
  return 0;
}