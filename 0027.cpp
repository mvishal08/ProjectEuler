#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <limits>
#include <cstdint>
#include <cstdlib>
#include <string>
using namespace std;

bool isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i*i <= x; i++)
        if (x % i == 0) return false;
    return true;
}

int main()
{
    int maxPrimes = 0;
    int bestA = 0, bestB = 0;
    int maxA = 999;
    int maxB = 1000;
    vector<int> primesB;
    for (int b = 2; b <= maxB; b++) {
        if (isPrime(b)) primesB.push_back(b);
    }
    for (int a = -maxA; a <= maxA; a++) {
        for (int b : primesB) {
            int n = 0;
            while (true) {
                int val = n*n + a*n + b;
                if (!isPrime(val)) break;
                n++;
            }
            if (n > maxPrimes) {
                maxPrimes = n;
                bestA = a;
                bestB = b;
            }
        }
    }

    cout << "Maximum consecutive primes: " << maxPrimes << "\n";
    cout << "Coefficients: a = " << bestA << ", b = " << bestB << "\n";
    cout << "Product a*b = " << bestA * bestB << "\n";

    return 0;
}