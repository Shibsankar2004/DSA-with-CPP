// #include<iostream>
// using namespace std;
// string isPrime(int n){
//     for(int i=2;i*i<=n;i++){
//         if(n%i==0){
//             return "non prime";
//         }
//     }
//     return "prime";
// }
// int main(){
//     int n=42;
//     cout<<isPrime(n)<<endl;
//     return 0;
// }


// #include<iostream>
// using namespace std;
// bool isPrime(int n){
//     for(int n=2;n<=M;n++){
//         if(n<2)return false;
//     for(int i=2;i*i<=n;i++){
//         if(n%i==0)
//         {
//             return false;
//         }
    
//     }

//     return true;
// }
// }
// int main(){
//     int n=2,M=50;
//     for(int i=n;i<=M;i++){
//     if(isPrime(i)){
//     cout<<i<<endl;
//     }
//    }
//     return 0;
// }
// int main() {
//     int n = 2, M = 50;
//     for (int i = n; i <= M; i++) {
//         if (isPrime(i)) {
//             cout << i << endl;
//         }
//     }
//     return 0;
// }

#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int n = 2, M = 50;
    for (int i = n; i <= M; i++) {
        if (isPrime(i)) {
            cout << i << endl;
        }
    }
    return 0;
}