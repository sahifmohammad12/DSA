#include <iostream>
using namespace std;

int main() {
    int i , n , sum = 0;
    cout << "Enter an integer: ";
    cin >> n;

    for(i=0; i<=n; i++) {
        if(i % 2 != 0) {
            sum += i;
        }
    }
    cout<<"The sum of odd numbers is: " << sum << endl;
    return 0;
}