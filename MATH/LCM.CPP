#include<iostream>
using namespace std;
int isGcd(int a,int b){
    while(a>0 && b>0){
        if(a>b) a=a%b;
        else b=b%a;
    }
    if(a==0)return b;
    return a;
}
int lcm(int a,int b){
    int gcd=isGcd( a ,  b);
    return (a*b)/gcd;
}
int main(){
    cout<<lcm(20,28)<<endl;
    return 0;
}