#include<iostream>
using namespace std;
bool isPrime(int n){
    if(n<=1)return false;
    if(n==2){
        return true;
    }
    if(n%2==0){
        return false;
    }
   for(int i=3;i*i<=n;i++){
    if(n%i==0){
        return false;
    }
   }
  return true;
}
int main(){
    int start,end;
    cout<<"Enter the start number and end number:"<<endl;
    cin>>start>>end;
    cout<<"prime number between"<<start<<"and"<<end<<"are:\n";
    for(int i=start;i<=end;i++){
        if(isPrime(i)){
            cout<<i<<endl;
        }
    
    }
    return 0;
}