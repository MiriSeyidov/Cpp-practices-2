int main() {
    
    int a;
    
    cin >> a;
    
    
    
    for (int i = 1; i < a; ++i) {
        
        int c = 0;
        
        
        
        for (int b = 1; b < i; ++b) {
            
            if (i % b == 0) {
                
                c = c + b;
            }
            
        }
        
        if (c == i) {
                    cout << c << " ";
                }
    }
    
    return 0;
}
