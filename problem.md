# XOR Segment Partition

You are given an array `a` of `n` non-negative integers and two integers `L` and `R`. Your task is to partition the array into the minimum number of contiguous segments such that the XOR of elements in each segment is between `L` and `R` (inclusive).

A partition of the array into `k` segments means dividing it into `k` contiguous non-empty parts: `[a₁, a₂, ..., aᵢ₁]`, `[aᵢ₁₊₁, ..., aᵢ₂]`, ..., `[aᵢₖ₋₁₊₁, ..., aₙ]`.

The XOR of a segment `[aₗ, aₗ₊₁, ..., aᵣ]` is defined as `aₗ ⊕ aₗ₊₁ ⊕ ... ⊕ aᵣ`.

If it's impossible to partition the array satisfying the condition, output `-1`.

## Input

The first line contains three integers `n`, `L`, `R` (1 ≤ n ≤ 5000, 0 ≤ L ≤ R ≤ 2³⁰ - 1).

The second line contains `n` integers `a₁, a₂, ..., aₙ` (0 ≤ aᵢ ≤ 2³⁰ - 1).

## Output

Output a single integer — the minimum number of segments needed, or `-1` if it's impossible.

## Examples

**Input**:
```
6 6 7
4 1 2 5 3 6
```

**Output**
```
3
```

**Input**:
```
3 5 10
1 1 1
```

**Output**
```
-1
```

**Input**:
```
4 0 15
3 5 6 1
```

**Output**
```
1
```



## Note

In the first example, one optimal partition is:
- Segment 1: `[4, 1, 2]` → XOR = 4 ⊕ 1 ⊕ 2 = 7 ∈ [6, 7]
- Segment 2: `[5, 3]` → XOR = 5 ⊕ 3 = 6 ∈ [6, 7]
- Segment 3: `[6]` → XOR = 6 ∈ [6, 7]

In the second example, all possible segment XORs are either 0 or 1, which are not in the range [5, 10].

In the third example, the XOR of the entire array is 3 ⊕ 5 ⊕ 6 ⊕ 1 = 15, which is in the range [0, 15], so only one segment is needed.
