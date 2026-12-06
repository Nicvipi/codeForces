//problem 398B - codeforces
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n ,m;
    cin >>n>>m;
    //collects the dimensions and numberof painted cells

    vector<int> rowpaint(n+1,0),colpaint(n+1,0);
    //creates two vectors that start at 1, showing whether that row or column has a painted cell
    
    for (int i=0;i<m;i++){
	int r,c;
	cin >>r>>c;
	rowpaint[r]=1;
	colpaint[c]=1;
    }
    //loops through the vectors to assign which cells are painted based on r and c positions given

    int empr=0;
    int empc=0;
    for(int i =1;i<=n;i++){
	if(rowpaint[i]==0)empr++;
	if(colpaint[i]==0)empc++;
    }
    //loops through the vectors to count how many empty cells there are
    
    vector<vector<double>> dp(n+1,vector<double>(n+1,0.0));
    //creates a 2d vector of the wall, 
    double total=static_cast<double>(n)*n;
    
    for (int r= 0; r<=empr;r++){
	for (int c =0;c<=empc;c++){
	    if(r==0&&c==0) continue;
	    double numerator =total;

	    if(r>0 &&c>0){
		numerator+=static_cast<double>(r)*c*dp[r-1][c-1];
	    }
	    if(r>0){
		numerator+=static_cast<double>(r)*(n-c)*dp[r-1][c];
	    }
	    if(c>0){
		numerator+=static_cast<double>(n-r)*c*dp[r][c-1];
	    }
	    double unchanged=static_cast<double>(n-r)*(n-c);
	    double denominator = total-unchanged;
	    dp[r][c]=numerator/denominator;

	    }
	}
    cout<<fixed<<setprecision(10)<<dp[empr][empc]<<endl;

    return 0;
}
