#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int power(int x,int n){
  int res=1;
  while(n>0){
    if(n&1){res*=x;}
    x=x*x;n=n>>1;
  }
  return res;
}
int getnum(int i){
    //power(2,k)-1  * power(2,k-1)
  int r1=power(2,i)-1;int r2=power(2,i-1);
  return r1*r2;
}
bool comp(int a,int b){return a>b;}
int main(int argc, char const *argv[])
{ //Watering
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  bool ful[100001];memset(ful,false,sizeof(ful));
  std::vector<int> v;
  for(int i=1;i<12;i++){
    int val=getnum(i);
    if(val>100001){break;}
    v.push_back(val);
  }
 // for(auto i:v){cout<<i<<" ";}
  for(int i=0;i<v.size();i++){ful[v[i]]=true;}
   // for(int i=1;i<100001;i++){if(ful[i]){cout<<i<<" ";}}
  int n;cin>>n;
  std::vector<int>di;
  for(int i=1;i*i<=n;i++){
    if(n%i==0){di.push_back(n/i);di.push_back(i);}
  }
  sort(di.begin(),di.end(),comp);
  for(int i=0;i<di.size();i++){
    if(ful[di[i]]){cout<<di[i];return 0;}
  }
  return 0;
}