#include <iostream>
#include <cmath>

using namespace std;

// Fungsi untuk memeriksa apakah suatu bilangan adalah bilangan prima
bool isPrime(int n) {
    if (n <= 1)
        return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

// Fungsi untuk mencari bilangan Fibonacci hingga batas tertentu
void fibonacciPrimes(int limit) {
    int f1 = 0, f2 = 1, fibo;
    while (f1 <= limit) {
        if (isPrime(f1)) {
            cout << f1 << " ";
        }
        fibo = f1 + f2;
        f1 = f2;
        f2 = fibo;
    }
}

int main() {
    int limit;
    cout << "Masukkan batas atas: ";
    cin >> limit;

    cout << "Bilangan Fibonacci prima hingga " << limit << " adalah: ";
    fibonacciPrimes(limit);
    cout << endl;

    return 0;
}

