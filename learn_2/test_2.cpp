#include <bits/stdc++.h>
using namespace std;


int main() {
    int q;
    cin >> q;

    int dp[100001];

    // Tính trước
    dp[0] = 0;

    for (int i = 1; i <= 100000; i++) {
        dp[i] = dp[i - 1] + 2;
    }

    // Truy vấn
    while (q--) {
        int n;
        cin >> n;

        cout << dp[n] << '\n';
    }

}


// int main() {
//     cout << __cplusplus << endl;
// }