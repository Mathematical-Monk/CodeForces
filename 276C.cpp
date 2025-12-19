#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem: Little Girl and Maximum Sum
 * Constraints: n, q <= 200,000. 
 * Use long long for the final sum.
 */

void solve() {
    int n, q;
    if (!(cin >> n >> q)) return;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<int> freq(n + 2);
    
    for (int i = 0; i < q; i++) {
        int l, r;
        cin >> l >> r;
        
        freq[l]++;
        freq[r+1]--;
    }

    for(int i = 1; i<freq.size(); i++){
        freq[i] = freq[i-1] + freq[i];
    }

    sort(a.begin(), a.end());
    sort(freq.begin(), freq.end());

    long long max = 0;


    for(int i = a.size()-1; i>=0; i--){
        max += freq[i+2] * a[i];
    }
    
    cout << max << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}