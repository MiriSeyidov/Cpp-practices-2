#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int N;
    cin >> N;

    for (int i = 2; i <= N; i++) {
        
        
        bool a = true;
        
        
        for (int j = 2; j * j <= i; j++) {
            
            
            if (i % j == 0) {
                
                a = false;
                
                break;
            }
        }

        if (a) {
            
            int b = i + 2;
            
            bool c = true;
            
            
            
            for (int j = 2; j * j <= b; j++) {
                
                if (b % j == 0) {
                    
                    c = false;
                    
                    break;
                }
            }

            if (c && b <= N) {
                cout << "(" << i << ", " << b << ") " << endl;
            }
        }
    }
    
    cout << endl;
    return 0;
}
