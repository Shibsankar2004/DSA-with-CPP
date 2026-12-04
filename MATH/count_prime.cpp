#include <iostream>
#include <vector>
using namespace std;
int countPrime(int n)
{
    if (n < 2)
        return 0;
    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;
    
    for (int i = 2; i < n; i++)
    {

        for (int j = i * 2; j < n; j = j + i)
        {
            isPrime[j] = false;
        }
    }
    
    int count = 0;
    for (int i = 2; i <= n; i++) {
        if (isPrime[i])
         count++;
    }
    return count;
}
int main()
{
    int n;
    cout << "Enter upper limit:";
    cin >> n;
    cout << "number of prime up to: " << n << " = " << countPrime(n) << endl;
    return 0;
}