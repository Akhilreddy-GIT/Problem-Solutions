#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;
    
    while (T--) {
        int N, K;
        cin >> N >> K;
        
        int remaining = 0;
        int failed_day = -1;
        
        for (int i = 1; i <= N; i++) {
            int A;
            cin >> A;
            
            remaining += A;   // buy today's protein
            remaining -= K;   // try to eat K grams
            
            if (remaining < 0 && failed_day == -1) {
                failed_day = i;   // record FIRST failing day
            }
        }
        
        if (failed_day == -1)
            cout << "YES" << endl;
        else
            cout << "NO " << failed_day << endl;
    }
    
    return 0;
}