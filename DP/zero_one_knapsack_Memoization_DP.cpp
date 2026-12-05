#include<iostream>
#include<vector>
using namespace std;

double knapsack01_memoizationDP(vector<vector<int>>& items,int w,int n, vector<vector<int>> &dp){
if(n==0||w==0){
    return 0;
}
if(dp[n][w]!=-1) return dp[n][w];
int val=items[n-1][0];
int wt=items[n-1][1];

if(wt<=w){
    int include=val+knapsack01_memoizationDP(items,w-wt,n-1,dp);
    int exclude=knapsack01_memoizationDP(items,w,n-1,dp);
    return dp[n][w]=max(include,exclude);
            }
    else
     {
    return  dp[n][w]= knapsack01_memoizationDP(items,w,n-1 ,dp);
   }
}
int main(){
    vector<vector<int>> items={{20,2},{30,3},{50,4},{60,5},{100,9}};
    int w=10;
    vector<vector<int>>dp(items.size()+1,vector<int>(w+1,-1));
    cout<<knapsack01_memoizationDP(items,w,items.size(),dp)<<endl;
    return 0;
}