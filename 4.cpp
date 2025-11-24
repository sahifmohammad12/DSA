#include<iostream>
using namespace std;

int main() {

    int i , n ;
    cout << "Enter an integer: ";
    cin >> n;

    bool isPrime = true;

    for (i = 2 ; i <= n-1 ; i++) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
        else {
            continue;
        }
    }
    if (isPrime == true) {
        cout << n << " is a prime number." << endl;
    } else {
        cout << n << " is not a prime number." << endl;
    }
    return 0;
}