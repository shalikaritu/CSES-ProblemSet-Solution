#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    long long t;
    cin >> t;

    while(t--){
        long long y, x;
        cin >> y >> x;

        long long k = max(x, y);
        long long base = (k - 1) * (k - 1);

        if(k % 2){
            if(y == k) cout << base + x << "\n";
            else cout << base + 2*k - y << "\n";
        }
        else{
            if(x == k) cout << base + y << "\n";
            else cout << base + 2*k - x << "\n";
        }
    }
}