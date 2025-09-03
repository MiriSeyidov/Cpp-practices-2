#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    
    int a;
    
    cin >> a;
    
    for (int i = 2; i <= a; ++i) {
        
        int b = 0;   
    
        
        while (a % i == 0) {
            
            a = a / i;
            
            b++;
        }
        
        
        if (b > 0) {
            
            cout << i << "^" << b << " ";
        }
    }
    
    return 0;
}
