#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int cx,cy;
	bool grid[6][6];
	for(int i=1;i<=5;i++){
		for(int j=1;j<=5;j++){
			cin>>grid[i][j];
			if(grid[i][j]==1){
				cx=i,cy=j;
			}
		}
	}
	cout<<abs(cx-3)+abs(cy-3);
	return 0;
}