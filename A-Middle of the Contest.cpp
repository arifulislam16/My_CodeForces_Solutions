#include<bits/stdc++.h>
using namespace std;
int root(int a,int arr[]){
	int temp=a;
	while(temp!=arr[temp]){
		temp=arr[arr[temp]];
	}
	return temp;
}
void winio(int a,int b,int arr[],int size[]){
	int ra=root(a,arr),rb=root(b,arr);
	if(size[ra]>size[rb]){
		arr[rb]=ra;
		size[ra]+=size[rb];
	}
	else{
		arr[ra]=rb;size[rb]+=size[ra];
	}
}
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int h1,h2,m1,m2;
	scanf("%d:%d",&h1,&m1);
	scanf("%d:%d",&h2,&m2);
	int t1=h1*60+m1,t2=h2*60+m2;
	int t3=(t1+t2)/2;
	int h3=floor(t3/60),m3=t3%60;
	printf("%02d:%02d\n",h3,m3 );
	return 0;
}