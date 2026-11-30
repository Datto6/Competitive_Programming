#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

long long solve(int i, long long A, long long B, vector<long long>& p, int n) {
    if (i == n) {
        return abs(A - B);
    }

    // Put apple i in group A
    long long x = solve(i + 1, A + p[i], B, p, n);

    // Put apple i in group B
    long long y = solve(i + 1, A, B + p[i], p, n);

    return min(x, y);
}

int main() {
    int n;
    cin >> n;

    vector<long long> p(n);

    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }

    cout << solve(0, 0, 0, p, n) << '\n';

    return 0;
}