#include<bits/stdc++.h>
using namespace std;
#define pb push_back
#define pf push_front
typedef long long ll;
bool comp(int a,int b){return a>b;}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,m;cin>>n>>m;int arr[n];list<pair<int,int>>l;
  for(int i=0;i<n;i++){
    cin>>arr[i];l.pb({arr[i],i+1});
  }
  int q[m];for(int i=0;i<m;i++){cin>>q[i];}
  for(int i=0;i<m;i++){
    int val=q[i];
    for(auto it=l.begin();it!=l.end();it++){
      pair<int,int>temp=*it;
      int ele=temp.first,indx=temp.second;
      if(ele!=val){
        it->second+=1;
      }
      else{
        l.erase(it);l.pf({ele,1});cout<<indx<<" ";break;
      }
    }
  }
  
}