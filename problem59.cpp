#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

    int main() {
        
    int N;
        
    cin >> N;

    
    int c = 1;

    
    for (int i = 2; i <= N; ++i) {
        
        int a = c;
        
        int b = i;

        
        while (b != 0) {
            
            int e = b;
            
            b = a % b;
            
            a = e;
        }
        
        int d = a; 

        
        c = (c * i) / d;
    }

    
    cout << c << endl;

    return 0;
}