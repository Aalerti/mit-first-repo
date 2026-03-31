#include <iostream>

using ll = long long;

ll fibonacci_number(ll n) {
    if (n == 1 ) return 0;
    if (n == 2 ) return 1;
    return fibonacci_number(n - 1) + fibonacci_number(n - 2);
}


int main() {
    std::cout << "Hello World!\n";
    ll ans = fibonacci_number(10);
    std::cout << ans;
}