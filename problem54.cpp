#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


bool divisible (int a) {
    
    int original = a;
    
     
    while (a > 0) {
        
        int b = a % 10;
        
        
        
        if ((b == 0) || (original % b > 0) ) {
            return false;
        }
        
        
        
        a=a/10;
    }
    
    return true;
}


int main() {
      
    int a;
    
    cin >> a;
   
    

    for(int i = 1; i <= a; i++){ 
        
         if (divisible(i)) {
            cout << i << " ";
        }
        
    }
    
    return 0;
}