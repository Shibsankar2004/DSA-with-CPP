#include<iostream>
#include <climits>
using namespace std;
int reverse(int n){
    int reVal=0;
    while(n!=0){
        int digits=n%10;
        if(reVal>INT_MAX/10 || reVal<INT_MIN/10){
            return 0;
        }
        reVal=reVal*10+digits;
        n=n/10;
    }
    return reVal;
}
    bool isPalindrome(int n) {
if(n<0){
    return false;
}
int reVal=reverse(n);
return n=reVal;
        
    }
    int main(){
        int n=10;
        cout<<isPalindrome(n);
        return 0;
    }
    