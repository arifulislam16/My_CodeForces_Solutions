#include<bits/stdc++.h>
using namespace std;
bool comp(int a,int b){return a>b;}
typedef long long ll;
int main(int argc, char const *argv[])
{
//  cout<<"ready\n";
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  string fi,se;cin>>fi>>se;
  int n;cin>>n;
  cout<<fi<<" "<<se<<"\n";
  while(n--){
    string s1,s2;cin>>s1>>s2;
    if(s1==fi){fi=s2;}
    else{se=s2;}
    cout<<fi<<" "<<se<<"\n";

  }
  return 0;
}