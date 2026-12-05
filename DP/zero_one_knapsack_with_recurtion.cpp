#include<iostream>
#include<vector>
using namespace std;
double knapsack01_Rec(vector<vector<int>>& items,int w,int n){
if(n==0||w==0){
    return 0;
}
int val=items[n-1][0];
int wt=items[n-1][1];

if(wt<=w){
    int include=val+knapsack01_Rec(items,w-wt,n-1);
    int exclude=knapsack01_Rec(items,w,n-1);
    return max(include,exclude);
            }
    else
     {
    return knapsack01_Rec(items,w,n-1);
   }
}
int main(){
    vector<vector<int>> items={{20,2},{30,3},{50,4},{60,5},{100,9}};
    int w=10;
    cout<<knapsack01_Rec(items,w,items.size())<<endl;
    return 0;
}