#include<iostream>
using namespace std;
double power(int base,int exponcial){
    int result=1;
    for(int i=0;i<exponcial;i++){
        result*=base;
    }
    return result;
}
int main(){
    int base,exponcial;
    cout<<"Enter base: ";
    cin>>base;
    cout<<"Enter exponicial: ";
    cin>>exponcial;
    cout<<power(base,exponcial)<<endl;
    return 0;

}