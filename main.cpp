#include <iostream>

using ll = long long;

void fibonacci_number(ll n) {
    ll prev_prev = 0;
    ll prev = 1;

    std::cout << prev_prev << '\n';

    ll curr = prev;
    for (ll i = 1; i < n; i++) {
        std::cout << curr << '\n';
        curr = prev + prev_prev;
        prev_prev = prev;
        prev = curr;
    }
}


int main() {
    std::cout << "Hello World!\n";
    fibonacci_number(10);
}