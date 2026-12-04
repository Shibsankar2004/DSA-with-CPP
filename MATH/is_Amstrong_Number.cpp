#include<iostream>
using namespace std;
bool isAmstrong(int n){
    int copyN=n;
    int sumCubes=0;
    while(n!=0){
        int dig=n%10;
        sumCubes+=(dig*dig*dig);
        n=n/10;
        
    }
    return sumCubes==copyN;
}
int main(){
    int n=153;
    if(isAmstrong(n)){
        cout<<"is an armstrom number\n";
    }else{
        cout<<"is not armstrong number";
    }
    return 0;

}