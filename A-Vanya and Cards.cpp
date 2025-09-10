#include<bits/stdc++.h>
using namespace std;
int main(){
    
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n,x;cin>>n>>x;int sum=0;
    for(int i=0;i<n;i++){
        int val;cin>>val;
        sum+=val;
    }
    if(abs(sum)==0){
        cout<<0;
    }
    else if(abs(sum)<x){
        cout<<1;
    }
    else{
        int res=ceil((double)(abs(sum))/x);
        cout<<res;
    }
    return 0;
}