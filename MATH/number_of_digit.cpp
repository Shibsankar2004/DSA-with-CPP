#include<iostream>
using namespace std;
void printDigits(int n){
    while(n!=0){
        int digits=n%10;
        cout<<digits<<endl;
        n=n/10;
    }
}

int main(){
    int number=288485;
    printDigits(number);
    return 0;


}