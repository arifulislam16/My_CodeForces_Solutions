#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
const ll M=1e7;
bool comp(pair<char,int>&a,pair<char,int>&b){
  return a.first-'a'<b.first-'a';
}
int  main(int  argc, char const *argv[])
{
  //cout<<"ready\n";
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,k;cin>>n>>k;map<char,int>mp;
  bool off[26];memset(off,false,sizeof(off));
  string s;cin>>s;
  for(int i=0;i<n;i++){mp[s[i]]++;}int sz=mp.size();
    pair<char,int>p[sz];int j=0;
  for(auto i:mp){
    p[j].first=i.first,p[j].second=i.second;j++;
  }sort(p,p+sz,comp);
  //for(int i=0;i<sz;i++){
    //cout<<p[i].first<<" "<<p[i].second<<'\n';
  //}
  char ch;int tooff;
  for(int i=0;i<sz;i++){
    if(k>=p[i].second){k-=p[i].second;
      off[p[i].first-'a']=true;
    }
    else{
      ch=p[i].first,tooff=k;break;
    }
  }//cout<<ch<<" "<<tooff;
  string res="";for(int i=0;i<n;i++){
    if(off[s[i]-'a']){continue;}
    else if(s[i]==ch&&tooff<=0){res+=s[i];}
    else if(s[i]==ch&&tooff>0){tooff--;}
    else{res+=s[i];}
  }cout<<res;
  return 0;
}
