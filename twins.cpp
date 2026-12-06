//problem 160A - codegforces
#include <bits\stdc++.h>
using namespace std;
int main (){
    int count;
    cin>>count;
    vector<int> coins(count);

      for (int i=0; i<count;i++){
	cin >> coins[i];
    }
    int val = accumulate(coins.begin(),coins.end(),0)/2;
    sort(coins.begin(),coins.end(),greater<int>());
    int my = 0;
    int i = 0;
    while(my<=val && i<=(coins.size()-1)){
	my+=coins[i];
	i++;
    }
    cout << i<<endl;
    
    
    

    return 0;
}
