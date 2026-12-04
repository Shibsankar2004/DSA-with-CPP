#include<iostream>
#include <climits>
using namespace std;
int reverse(int n){
    int reVal=0;
    while(n!=0){
        
        int dig=n%10;
        if(reVal>INT_MAX/10 || reVal<INT_MIN/10){
            return 0;
        }
        reVal=reVal*10+dig;
        n=n/10;
    }
    return reVal;

}
int main(){
    int n=847796;
    cout<<reverse(n);
}