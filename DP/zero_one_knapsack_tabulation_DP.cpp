#include<iostream>
#include<vector>
using namespace std;

double knapsack01_tabulationDP(vector<vector<int>>& items,int w,int n){
vector<vector<int>>dp(n+1,vector<int>(w+1,0));
 for(int i=1;i<=n;i++){
    for(int j=1;j<=w;j++){
        int val=items[i-1][0];
        int wt=items[i-1][1];
        if(wt<=j){
            int include=val+dp[i-1][j-wt];
            int exclude=dp[i-1][j];
             dp[i][j]=max(include,exclude);
        }else{
            dp[i][j]=dp[i-1][j];
        }
    }
 }
 return dp[n][w];
}
int main(){
    vector<vector<int>> items={{20,2},{30,3},{50,4},{60,5},{100,9}};
    int w=10;
    
    cout<<knapsack01_tabulationDP(items,w,items.size())<<endl;
    return 0;
}