#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long llu;
bool lucky(llu n,llu k){
    llu temp=n,l=0;
    while(temp!=0){
        int di=temp%10;
        if(di==7||di==4){
            l++;
        //    temp=temp/10;
        }
        temp=temp/10;
        
    }
    return l<=k;
}
int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    llu n,k;cin>>n>>k;
    llu arr[n+1];for(llu i=0;i<n;i++){
        cin>>arr[i];
    }
    llu cnt=0;
    for(llu i=0;i<n;i++){
        if(lucky(arr[i],k)){
            cnt++;
        }
    }
    cout<<cnt;
    return 0;
}