#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int t;cin>>t;
    while(t--){
        long long  n,x;cin>>n>>x;
        long long  arr[n];for(long long  i=0;i<n;i++){cin>>arr[i];}
        long  long  maxi=0 ,sum=0;
        for(long long  i=0;i<n;i++){
            //maxi+=ceil((double)(arr[i]/x));
            //cout<<ceil(arr[i]/x)<<" ";
            //maxi+=(arr[i]%x==0)?arr[i]/x:((arr[i]/x)+1);
            if(arr[i]%x==0){maxi+=arr[i]/x;
                //cout<<arr[i]/x<<" ";
            }
            else{
                maxi+=((arr[i]/x)+1);
                //cout<<(arr[i]/x)+1<<" ";
                
            }
            sum+=arr[i];
        }
        long  long mini=0;//=ceil(sum/x);
        if(sum%x==0){mini=sum/x;}
        else{mini=((sum/x)+1);}
        cout<<mini<<" "<<maxi<<"\n";
    }
    return 0;
}