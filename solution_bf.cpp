// This is actually the same as the optimal solution since O(n^2) is acceptable for n <= 5000
#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    long long L, R;
    cin >> n >> L >> R;
    
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    // Compute prefix XOR
    vector<long long> pref(n + 1);
    pref[0] = 0;
    for (int i = 0; i < n; i++) {
        pref[i + 1] = pref[i] ^ a[i];
    }
    
    // DP: dp[i] = minimum segments for first i elements
    vector<int> dp(n + 1, INF);
    dp[0] = 0;
    
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            if (dp[j] == INF) continue;
            
            long long seg_xor = pref[i] ^ pref[j];
            if (seg_xor >= L && seg_xor <= R) {
                dp[i] = min(dp[i], dp[j] + 1);
            }
        }
    }
    
    if (dp[n] == INF) {
        cout << -1 << endl;
    } else {
        cout << dp[n] << endl;
    }
    
    return 0;
}