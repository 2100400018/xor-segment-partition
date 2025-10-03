# Efficient Solution Explanation

## Key Insights

1. **Prefix XOR**: Let `pref[i] = a[0] ⊕ a[1] ⊕ ... ⊕ a[i-1]` (with `pref[0] = 0`). Then the XOR of segment `[l, r]` is `pref[r+1] ⊕ pref[l]`.

2. **Dynamic Programming**: Let `dp[i]` be the minimum number of segments needed to partition the first `i` elements. We want `dp[n]`.

3. **Transition**: For each position `i`, we need to find all positions `j < i` such that:
   - `dp[j]` is not infinity (meaning first `j` elements can be partitioned)
   - The XOR of segment `[j, i-1]` is in `[L, R]`, i.e., `(pref[i] ⊕ pref[j]) ∈ [L, R]`

## Algorithm

1. Compute prefix XOR array `pref` where `pref[0] = 0` and `pref[i] = pref[i-1] ⊕ a[i-1]`
2. Initialize `dp` array with infinity, `dp[0] = 0`
3. For each `i` from 1 to n:
   - For each `j` from 0 to i-1:
     - If `dp[j]` is not infinity:
       - Compute `seg_xor = pref[i] ⊕ pref[j]`
       - If `L ≤ seg_xor ≤ R`:
         - `dp[i] = min(dp[i], dp[j] + 1)`
4. Output `dp[n]` if it's not infinity, else -1

Time Complexity: O(n²)
Space Complexity: O(n)

This solution is efficient enough for n ≤ 5000, which gives 25×10⁶ operations in worst case, well within the 2-second time limit.