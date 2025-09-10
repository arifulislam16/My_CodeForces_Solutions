#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool comp(int a,int b){return a>b;}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n;cin>>n;int a[n],b[n];map<int,int>mp;
    for(int i=0;i<n;i++){cin>>a[i];b[i]=a[i];}
      sort(b,b+n,comp);//5 4 3 2 1
    std::vector<int>v;int last=n-1;
    for(int i=n-1,j=0;i>=0;){
      if(mp[b[j]]>0){j++;}
      else if(a[i]==b[j]){
        j++;for(int k=i;k<=last;k++){v.pb(a[k]);}
        last=i-1;
      }
      else{
        mp[a[i]]++;i--;
      }
    }
    for(int i=0;i<v.size();i++){cout<<v[i]<<" ";}
   }
  return 0;

}