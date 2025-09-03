#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int M, N;
    cin >> M >> N;

    
    for (int a = M; a <= N; ++a) {
       
        int c = 0;
        for (int i = 1; i < a; ++i) {
            if (a % i == 0) {
                c = c + i;
            }
        }
        
        
        

        
        if (c > a && c <= N) {
            int b = c;

            
            int c = 0;
            for (int j = 1; j < b; ++j) {
                if (b % j == 0) {
                    c = c + j;
                }
            }
            
            
            
            

            
            if (c == a) {
                cout << "(" << a << ", " << b << ")" << endl;
            }
        }
    }

    return 0;
}