#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int getpos(std::vector<int>&v,int val){
  int b=0,e=v.size()-1;
  while(b<=e){
    int mi=b+(e-b)/2;
    if(v[mi]==val){return mi;}
    if(v[mi]<val){b=mi+1;}
    else{e=mi-1;}
  }
  return b;
}
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  int m;cin>>m;int q[m];for(int i=0;i<m;i++){cin>>q[i];}
  std::vector<int> v;v.pb(arr[0]);int last=arr[0];
  for(int i=1;i<n;i++){
    v.pb(last+arr[i]);
    last=last+arr[i];
  }
 // for(auto i:v){cout<<i<<" ";}cout<<"\n";
  int cnt=0;
  while(cnt<m){
    //cout<<*upper_bound(v.begin(),v.end(),q[cnt])<<"\n";
    cout<<getpos(v,q[cnt])+1<<"\n";
    cnt++;
  }
  return 0;
}