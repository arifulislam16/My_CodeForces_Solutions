#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long llu;
int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    llu n,x;cin>>n>>x;llu sum=x, dis=0;
    while(n--){
        char ch;llu val;cin>>ch>>val;
        if(ch=='+'){
            sum+=val;
        }
        else{
            if(val>sum){
                    dis++;                
            }
            else{
                sum-=val;
            }
        }
    }
    cout<<sum<<" "<<dis;
    return 0;
}