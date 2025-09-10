#include<iostream>
#include<vector>
#include<string>
using namespace std;
void merge(vector<int> &ans,vector<int> &a,
vector<int> &b){
  int i=0,j=0;
  ans.clear();
  while(i<(int)a.size()&&j<(int)b.size()){
    if(a[i]<b[j]){ans.emplace_back(a[i++]);}
    else if(b[j]<a[i]){ans.emplace_back(b[j++]);}
    else{ans.emplace_back(a[i]);i++,j++;}
  }
  while(i<(int)a.size()){ans.emplace_back(a[i++]);}
  while(j<(int)b.size()){ans.emplace_back(b[j++]);}
  return;
}
void build(int b,int e,int i,vector<int>st[],
string &s){
  if(b>e){return;}
  if(b==e){st[i].emplace_back(s[b]-'a');return;}
  int mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
  build(b,mid,l,st,s);
  build(mid+1,e,r,st,s);
  merge(st[i],st[l],st[r]);
  return;
}
void update(int b,int e,int i,vector<int> st[],
int idx,char ch){
  if(b>e||b>idx||e<idx){return;}
  if(b==e){
    st[i].clear();
    st[i].emplace_back(ch-'a');
    return;
  }
  int mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
  update(b,mid,l,st,idx,ch);
  update(mid+1,e,r,st,idx,ch);
  merge(st[i],st[l],st[r]);
}
vector<int>get(int b,int e,int i,vector<int>st[],
int qs,int qe){
  vector<int>ans;
  int mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
  if(b>e||b>qe||e<qs){return ans;}
  if(b>=qs&&e<=qe){return st[i];}
  vector<int>lq=get(b,mid,l,st,qs,qe);
  vector<int>rq=get(mid+1,e,r,st,qs,qe);
  merge(ans,lq,rq);
  return ans;
}
int main(){
  //cout<<"Ready\n";
  string s;cin>>s;
  int n=s.size();
  vector<int>st[n*4];
  build(0,n-1,0,st,s);
  int q;cin>>q;
  while(q--){
    int typ;cin>>typ;
    if(typ==1){
      int pos;char ch;
      cin>>pos>>ch;
      update(0,n-1,0,st,pos-1,ch);
    }
    else{
      int qs,qe;cin>>qs>>qe;
      vector<int>ans=get(0,n-1,0,st,qs-1,qe-1);
      cout<<(int)ans.size()<<'\n';
    }
  }
}