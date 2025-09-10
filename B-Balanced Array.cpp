#include<bits/stdc++.h>
using namespace std;
int main(){
  int t;cin>>t;
  while(t--){
    int n;cin>>n;
    int esum=0;int tn=n/2;
    esum=(tn*(tn+1))/2;esum=(esum*2);bool ok=true;
    int osum=0;if(tn&1){ok=false;}
    if(!ok){cout<<"NO\n";continue;}
    else{
      //cout<<"YES\n";
      for(int i=1,j=0;j<tn-1;j+=1,i+=2){osum+=i;}
      int re=esum-osum;
      if((re&1) && (osum%2==0)){ok=false;}
      if((re%2==0)&&(osum&1)){ok=false;}
      
      //else{ok=false;}
      if(!ok){cout<<"NO\n";continue;}
      else{cout<<"YES\n";}
      for(int i=2,j=0;j<tn;j+=1,i+=2){cout<<i<<" ";}
      for(int i=1,j=0;j<tn-1;j+=1,i+=2){cout<<i<<" ";}
      cout<<re<<"\n";
    }
  }
}