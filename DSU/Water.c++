#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> h(n);
        for (int i = 0; i < n; i++) cin >> h[i];

        int left = 0, right = n - 1;
        int ansL = 0, ansR = n- 1;
        long long maxHeight = 0;

        while (left < right) {
            long long currHeight = min(h[left], h[right]);
            if (currHeight > maxHeight) {
                maxHeight = currHeight;
                ansL = left;
                ansR = right;
            }

            if (h[left] < h[right]) left++;
            else right--;
        }

        cout << ansL << " " << ansR << "\n";
    }
    return 0;
}
