#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool same(ll a,ll b){
  if(a<0&&b<0 || a>0&&b>0){return true;}
  return false;
}
int main(int argc, char const *argv[])
{
 // cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int x1,y1,x2,y2;
  cin>>x1>>y1>>x2>>y2;
  if(x1==x2){
    int d=abs(y1-y2);
    cout<<x1+d<<" "<<y1<<" "<<x2+d<<" "<<y2;
  }
  else if(y1==y2){
    int d=abs(x1-x2);
    cout<<x1<<" "<<y1+d<<" "<<x2<<" "<<y2+d;
  }
  else{
    int d1=abs(x1-x2),d2=abs(y1-y2);
    if(d1==d2){
      pair<int,int>p[2];p[0]={x1,y1},p[1]={x2,y2};
      sort(p,p+2);
      cout<<p[0].first+d1<<" "<<p[0].second<<" "<<p[1].first-d1<<" "<<p[1].second;    }
      else{
        cout<<-1;
      }
  }
  return 0;
}