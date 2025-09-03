#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    
    int a;
    
    cin >> a;

    for (int i = 1; i * i < a; ++i) {

        for (int b = i + 1; b <= a; ++b) {
            
            if (i * i + b * b <= a){
                
            cout << i << "^2 + " << b << "^2 = " << i * i + b * b << endl;
                
            }
        }
    }

    return 0;
}