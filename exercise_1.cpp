#include <iostream>

long long calls = 0;  // counts every time fib() is called

long long fib(int n) {
    calls++;
    if (n < 2) return n;
    return fib(n - 1) + fib(n - 2);
}

int main() {
    std::cout << "index | fib_num | num_calls" << std::endl;
    for (int i = 0; i <= 30; i++) {
        calls = 0;                 // reset before each run
        long long result = fib(i);
        std::cout << i << " |" << result << " | " << calls << std::endl;
    }
    return 0;
}