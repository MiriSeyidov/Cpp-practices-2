#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    
    int a, b;
    
    cin >> a >> b;
    
    for (int c = a;c <= b; ++c) {
        if (  (c % 2 != 0 || c == 2)  &&  (c % 3 != 0 || c == 3)  && (c % 5 != 0 || c == 5) &&  (c % 7 != 0 || c == 7) )    {
            cout << c << endl;
        }
    }
    
    
    
    return 0;
}
