#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int N;
    cin >> N;

    for (int p = 2; p <= N; ++p) {
        
        bool a = true;
        for (int i = 2; i * i <= p; ++i) {
            if (p % i == 0) {
                a = false; 
                break;
            }
        }

        
        if (a) {
            int b = 0;
            int c = p;

            
            while (c <= N) {
                b += N / c; 
                c *= p; 
            }

            
            if (b > 0) {
                cout << p << "^" << b << " ";
            }
        }
    }

    return 0;
}