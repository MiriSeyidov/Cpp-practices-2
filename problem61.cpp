#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    
    int a;
    int c = 0;
    
    cin >> a;
    
    for (int b = 1; b < a;) {
        
        b=b*2;
        
        if (b == a) {
              c++;
        }  
        
    }
    if (c == 1) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
    
   
    
    return 0;
}