#include <bits/stdc++.h>
using namespace std;

int main() {
    srand(time(0));
    
    // Generate various test cases
    vector<tuple<vector<long long>, long long, long long, string>> tests = {
        {{4, 1, 2, 5, 3, 6}, 6, 7, "basic_3_segments"},
        {{1, 1, 1}, 5, 10, "impossible"},
        {{3, 5, 6, 1}, 0, 15, "single_segment"},
        {{0}, 0, 0, "zero_element"},
        {{2, 3, 1, 4}, 1, 5, "mixed_case"}
    };
    
    for (int i = 0; i < (int)tests.size(); i++) {
    vector<long long> arr = get<0>(tests[i]);
    long long L = get<1>(tests[i]);
    long long R = get<2>(tests[i]);
    string name = get<3>(tests[i]);
    
    cout << "Test " << (i+1) << " (" << name << "):\n";
    cout << arr.size() << " " << L << " " << R << "\n";
    for (int j = 0; j < (int)arr.size(); j++) {
        cout << arr[j] << " ";
    }
    cout << "\n\n";
}

    
    return 0;
}