#include<bits/stdc++.h>
using namespace std;
#define M 200
#define pb push_back
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int t;cin>>t;
  while(t--){
    int n,m;cin>>n>>m;
    int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
    if(m<n||n==2){cout<<-1<<"\n";}

    else{
      sort(arr,arr+n);
      int i=0;
      int cost=0;std::vector<pair<int,int>>v;
      while(m--){
        cost+=arr[i%n]+arr[(i+1)%n];
        v.pb({(i%n),(i+1)%n});i++;
      }
      cout<<cost<<"\n";for(auto i:v){
        cout<<i.first+1<<" "<<i.second+1<<"\n";
      }
    }
  }
  return 0;
}