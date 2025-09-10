#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;
  deque<int>dq;
  for(int i=0;i<n;i++){
    int val;cin>>val;bool found=false;
    for(auto it=dq.begin();it!=dq.end();it++){
      if(*it==val){found=true;break;}
    }
    if(!found){dq.push_front(val);}
    if(dq.size()>k){dq.pop_back();}
  }
  cout<<dq.size()<<"\n";for(auto i:dq){cout<<i<<" ";}
  return 0;
}